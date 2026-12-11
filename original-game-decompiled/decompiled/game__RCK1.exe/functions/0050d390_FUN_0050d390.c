
/* ==== FUN_0050d390 @ 0050d390 ==== 
 * signature: undefined4 __fastcall FUN_0050d390(int * param_1, int param_2)
 * body: 0050d390-0050d408
 */

undefined4 __fastcall FUN_0050d390(int *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  undefined4 unaff_ESI;
  
  uVar1 = *(undefined2 *)((int)param_1 + 0xe);
  iVar2 = *param_1;
  iVar3 = param_1[1];
  uVar5 = FUN_0050e5a0(param_1);
  if ((param_2 == 0) || (bVar4 = false, *(uint *)(iVar2 + 0x30) <= *(int *)(iVar2 + 0x2c) - uVar5))
  {
    FUN_0050d220(iVar2,iVar3,CONCAT22((short)((uint)unaff_ESI >> 0x10),uVar1) & 0xffff0007);
    bVar4 = true;
    *(int *)(iVar2 + 0x2c) = *(int *)(iVar2 + 0x2c) - uVar5;
  }
  if (bVar4) {
    *(undefined2 *)((int)param_1 + 0xe) = 0;
    FUN_0050e3d0(param_1);
    return 1;
  }
  return 0;
}


