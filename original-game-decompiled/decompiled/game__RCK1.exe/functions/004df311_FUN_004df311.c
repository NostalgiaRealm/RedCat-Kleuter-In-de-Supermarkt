
/* ==== FUN_004df311 @ 004df311 ==== 
 * signature: undefined __stdcall FUN_004df311(undefined2 * param_1)
 * body: 004df311-004df36d
 */

void FUN_004df311(undefined2 *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  
  _memset(param_1,0,0x6c);
  uVar1 = FUN_004db415((int)param_1);
  if (uVar1 != 0xffffffff) {
    DAT_0052bef4 = (&DAT_00537870)[uVar1];
    FUN_004df04e();
    DAT_00537970 = param_1;
    *DAT_0053855c = param_1;
    uVar2 = FUN_004d8a9f();
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    uVar2 = FUN_004d8a9f();
    *(undefined4 *)(param_1 + 0xe) = uVar2;
    FUN_004de3c2(param_1);
    FUN_004df13e();
  }
  return;
}


