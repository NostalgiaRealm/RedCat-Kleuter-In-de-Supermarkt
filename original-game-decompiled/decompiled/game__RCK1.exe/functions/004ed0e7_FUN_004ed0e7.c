
/* ==== FUN_004ed0e7 @ 004ed0e7 ==== 
 * signature: ushort __stdcall FUN_004ed0e7(uint * param_1, int param_2, int param_3)
 * body: 004ed0e7-004ed131
 */

ushort FUN_004ed0e7(uint *param_1,int param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  
  uVar2 = (ushort)(param_1 == (uint *)0x0);
  if ((uVar2 == 0) && (param_2 <= param_3)) {
    iVar1 = FUN_004ed688(param_1,param_2,param_3,0);
    uVar2 = (ushort)(param_1 == (uint *)0x0);
    if (iVar1 < 0) {
      uVar2 = (ushort)iVar1;
    }
    if ((uVar2 == 0) && (*(int *)(*param_1 + 0x14) != 0)) {
      FUN_004ed42e(param_1);
    }
  }
  return uVar2;
}


