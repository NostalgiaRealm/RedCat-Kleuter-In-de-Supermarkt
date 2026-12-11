
/* ==== FUN_0044b40f @ 0044b40f ==== 
 * signature: int __stdcall FUN_0044b40f(short * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0044b40f-0044b45f
 */

int FUN_0044b40f(short *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_48 [56];
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = FUN_0044b82a(param_1,(int)local_48);
  if (iVar1 == 0) {
    uVar2 = FUN_00416997((short)*(undefined4 *)(param_1 + 2),(short)*(undefined4 *)(param_1 + 4));
    local_10 = param_2;
    local_c = param_3;
    FUN_004329ae(uVar2,0x33,(int)&local_10);
    FUN_0044b90a((int)local_48);
  }
  return iVar1;
}


