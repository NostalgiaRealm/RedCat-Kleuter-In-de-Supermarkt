
/* ==== FUN_0050d4a0 @ 0050d4a0 ==== 
 * signature: undefined4 __fastcall FUN_0050d4a0(int * param_1, int * param_2, int param_3, uint param_4)
 * body: 0050d4a0-0050d57d
 */

undefined4 __fastcall FUN_0050d4a0(int *param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar1 = *param_1;
  uVar2 = FUN_0050e5a0(param_1);
  uVar6 = (param_4 & 5) << 8 | (uint)*(ushort *)(iVar1 + 0x22);
  if (param_2 == (int *)0x0) {
    iVar5 = FUN_0050e4b0(param_1,param_3 + 0x1cU,uVar6 | 0x2000);
    if (iVar5 == 0) {
      return 0;
    }
  }
  else {
    iVar5 = param_1[1];
    while (piVar3 = FUN_0050e400(param_1,param_3 + 0x1cU,uVar6 | 0x2000), piVar3 == (int *)0x0) {
      iVar4 = FUN_0050f4f0(iVar1,2);
      if (iVar4 == 0) {
        *param_2 = 0;
        return 0;
      }
    }
    *(int **)(iVar5 + 4) = piVar3;
    *param_2 = (int)(piVar3 + 7);
    param_1 = piVar3;
  }
  uVar6 = FUN_0050e5a0(param_1);
  *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + (uVar6 - uVar2);
  return 1;
}


