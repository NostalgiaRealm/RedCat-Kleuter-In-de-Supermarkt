
/* ==== FUN_0040191d @ 0040191d ==== 
 * signature: int __stdcall FUN_0040191d(undefined4 param_1, byte param_2, char param_3)
 * body: 0040191d-00401a1e
 */

int FUN_0040191d(undefined4 param_1,byte param_2,char param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  undefined4 unaff_EBP;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar2 = FUN_004200d2(param_1,&local_6);
  if ((char)uVar2 == '\0') {
    return 0;
  }
  iVar3 = FUN_00417896(param_1);
  if (iVar3 == 0) {
    return 0;
  }
  iVar4 = FUN_004179ab(param_1,1);
  if ((iVar4 == 0) || ((int)*(short *)(iVar3 + 0x24) - (int)*(short *)(iVar3 + 0x20) < 2)) {
    iVar3 = 0;
    goto LAB_00401a09;
  }
  piVar1 = (int *)(iVar3 + 0x10);
  if ((int *)*piVar1 == (int *)0x0) {
LAB_004019b8:
    puVar5 = FUN_004bf3c8((undefined4 *)(iVar3 + 0x14));
    puVar5 = FUN_004c8268(puVar5,(uint)(param_3 == '\0'),(uint)param_2);
    *piVar1 = (int)puVar5;
    FUN_004bf3f2();
    FUN_00435a4e((byte *)(iVar3 + 0xf),1,param_2);
    FUN_00435a4e((byte *)(iVar3 + 0xf),6,param_3);
    if (param_2 == 0) {
      FUN_004a8cf7(*piVar1);
    }
  }
  else {
    if (*(int *)*piVar1 == 0) {
      FUN_00435af9(piVar1);
      goto LAB_004019b8;
    }
    if ((((*(byte *)(iVar3 + 0xf) & 0x40) != 0) != (bool)param_3) ||
       (((*(byte *)(iVar3 + 0xf) & 2) != 0) != (bool)param_2)) {
      FUN_00401a1f(iVar3);
      goto LAB_004019b8;
    }
  }
  iVar3 = *piVar1;
LAB_00401a09:
  FUN_00420028(param_1,local_6);
  return iVar3;
}


