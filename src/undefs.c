/*
    module  : undefs.c
    version : 1.2
    date    : 09/23/26
*/
#ifndef UNDEFS_C
#define UNDEFS_C

/**
Q0  OK  1110  undefs  :  ->  [..]
[SYMBOLS] Push a list of all undefined symbols in the current symbol table.
*/
void undefs_(pEnv env)
{
    Entry ent;
    Index temp;
    size_t i, j;

    NULLARY(LIST_NEWNODE, 0);
    for (i = 1, j = vec_size(env->symtab); i < j; i++) {
	ent = vec_at(env->symtab, i);
	if (ent.name[0] && ent.name[0] != '_' && !ent.u.body) {
	    temp = STRING_NEWNODE(ent.name, nodevalue(env->stck).lis);
	    nodevalue(env->stck).lis = temp;
	}
    }
}
#endif
