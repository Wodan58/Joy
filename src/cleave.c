/*
    module  : cleave.c
    version : 1.7
    date    : 12/15/26
*/
#ifndef CLEAVE_C
#define CLEAVE_C

/**
Q2  OK  2580  cleave  :  X [P1] [P2]  ->  R1 R2
Executes P1 and P2, each with X on top, producing two results.
*/
void cleave_(pEnv env)
{ /*  X [P1] [P2] cleave ==>  X1 X2  */
    THREEPARAMS("cleave");
    TWOQUOTES("cleave");
    SAVESTACK;
    env->stck = SAVED3;
    exeterm(env, nodevalue(SAVED2).lis);	/* [P1] */
    CHECKSTACK("cleave");
    env->dump1 = newnode2(env, env->stck, env->dump1);	/* X1 */
    env->stck = SAVED3;
    exeterm(env, nodevalue(SAVED1).lis);	/* [P2] */
    CHECKSTACK("cleave");
    env->dump1 = newnode2(env, env->stck, env->dump1);	/* X2 */
    env->stck = env->dump1;
    env->dump1 = nextnode2(env->dump1);
    nextnode2(env->stck) = SAVED4;
    POP(env->dump);
}
#endif
