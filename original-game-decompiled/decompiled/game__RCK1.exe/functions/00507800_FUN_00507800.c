
/* ==== FUN_00507800 @ 00507800 ==== 
 * signature: int __stdcall FUN_00507800(int * param_1, undefined4 param_2, int * param_3, undefined4 param_4)
 * body: 00507800-0050797d
 */

int FUN_00507800(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  char *unaff_retaddr;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_5;
  undefined1 local_4;
  
  iVar1 = FUN_00508a70();
  piVar2 = FUN_005070a0(0,0,param_1,iVar1);
  if (piVar2 == (int *)0x0) {
    return -0x7ffbfffe;
  }
  iVar1 = FUN_00507030(param_3,(int *)&DAT_005246b0);
  if (iVar1 != 0) {
    return -0x7ffbfffb;
  }
  puVar4 = &local_3c;
  iVar1 = 0x3b;
  do {
    *(undefined1 *)puVar4 = 0;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    bVar7 = iVar1 != 0;
    iVar1 = iVar1 + -1;
  } while (bVar7);
  local_3c = 0;
  local_34 = 0;
  local_38 = 0;
  local_2c = 0;
  local_24 = param_3;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = param_4;
  local_5 = 0;
  local_4 = 0;
  local_30 = piVar2;
  puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0xc))(piVar2,0x3c);
  if (puVar4 == (undefined4 *)0x0) {
    return -0x7ffbfffe;
  }
  puVar5 = (undefined4 *)&stack0xffffffbc;
  puVar6 = puVar4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  piVar2 = FUN_005095c0((int)puVar4);
  puVar4[4] = piVar2;
  if (piVar2 == (int *)0x0) {
    return -0x7ffbfffe;
  }
  if (unaff_retaddr == (char *)0x0) {
    puVar4[8] = 0;
  }
  else {
    pcVar3 = FUN_00508ad0((int *)puVar4[3],unaff_retaddr);
    puVar4[8] = pcVar3;
    if (pcVar3 == (char *)0x0) {
      return -0x7ffbfffe;
    }
  }
  iVar1 = FUN_00508320();
  if (iVar1 == 0) {
    piVar2 = FUN_0050c0b0((int *)puVar4[3]);
    puVar4[5] = piVar2;
    if (piVar2 == (int *)0x0) {
      return -0x7ffbfffe;
    }
    *(undefined1 *)((int)puVar4 + 0x35) = 0;
    *(undefined1 *)((int)puVar4 + 0x36) = 0;
    iVar1 = FUN_00508a80((int)puVar4);
    if (iVar1 == 0) {
      *param_3 = (int)puVar4;
      iVar1 = 0;
    }
  }
  return iVar1;
}


