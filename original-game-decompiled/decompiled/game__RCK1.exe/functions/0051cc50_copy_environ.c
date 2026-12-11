
/* ==== copy_environ @ 0051cc50 ==== 
 * signature: ushort * __cdecl copy_environ(int * param_1)
 * body: 0051cc50-0051ccc3
 * note: Library Function - Single Match  _copy_environ  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _copy_environ
   
   Library: Visual Studio 1998 Release */

ushort * __cdecl copy_environ(int *param_1)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = 0;
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    piVar6 = param_1;
    while (iVar1 != 0) {
      piVar6 = piVar6 + 1;
      iVar5 = iVar5 + 1;
      iVar1 = *piVar6;
    }
    puVar3 = FUN_0050e1c0(iVar5 * 4 + 4);
    if (puVar3 == (ushort *)0x0) {
      __amsg_exit(9);
    }
    iVar5 = *param_1;
    puVar2 = puVar3;
    while (iVar5 != 0) {
      pcVar4 = (char *)*param_1;
      param_1 = param_1 + 1;
      pcVar4 = __strdup(pcVar4);
      *(char **)puVar2 = pcVar4;
      puVar2 = puVar2 + 2;
      iVar5 = *param_1;
    }
    puVar2[0] = 0;
    puVar2[1] = 0;
    return puVar3;
  }
  return (ushort *)0x0;
}


