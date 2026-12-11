
/* ==== FUN_005085e0 @ 005085e0 ==== 
 * signature: int __cdecl FUN_005085e0(undefined4 * param_1)
 * body: 005085e0-005086ec
 */

int __cdecl FUN_005085e0(undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *unaff_retaddr;
  undefined4 *puVar7;
  undefined4 *puVar9;
  undefined4 auStack_c [3];
  short sVar8;
  
  if (param_1 == (undefined4 *)0x0) {
    return -0x7ffbffec;
  }
  puVar9 = param_1 + 1;
  (**(code **)(*(int *)*param_1 + 0x10))();
  iVar4 = 0x47;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  puVar5 = puVar9;
  do {
    puVar7 = (undefined4 *)*puVar5;
    while (puVar7 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar7;
      iVar3 = param_1[0x49];
      param_1[0x49] = iVar3 + 1;
      puVar7[1] = iVar3 + 1;
      puVar7 = puVar2;
    }
    puVar5 = puVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  auStack_c[0] = param_1[0x49];
  iVar4 = (**(code **)(*unaff_retaddr + 0x18))(unaff_retaddr,auStack_c);
  if (iVar4 == 0) {
    iVar4 = 0;
    do {
      puVar5 = (undefined4 *)*puVar9;
      while (puVar5 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)*puVar5;
        puVar7 = puVar5 + 1;
        iVar3 = (**(code **)(*unaff_retaddr + 0x18))(unaff_retaddr,puVar7,4);
        sVar8 = (short)((uint)puVar7 >> 0x10);
        if (iVar3 != 0) {
          return iVar3;
        }
        iVar3 = -1;
        pcVar6 = (char *)((int)puVar5 + 10);
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        iVar3 = (**(code **)(*unaff_retaddr + 0x18))(unaff_retaddr,&stack0xffffffd2,2);
        if (iVar3 != 0) {
          return iVar3;
        }
        iVar3 = (**(code **)(*unaff_retaddr + 0x18))
                          (unaff_retaddr,(char *)((int)puVar5 + 10),(int)sVar8);
        puVar5 = puVar2;
        if (iVar3 != 0) {
          return iVar3;
        }
      }
      puVar9 = puVar9 + 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x47);
    iVar4 = 0;
  }
  return iVar4;
}


