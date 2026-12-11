
/* ==== FUN_004fcbe2 @ 004fcbe2 ==== 
 * signature: undefined __stdcall FUN_004fcbe2(ushort * param_1)
 * body: 004fcbe2-004fcc0b
 */

void FUN_004fcbe2(ushort *param_1)

{
  ushort uVar1;
  
  if (*param_1 == 0) {
    uVar1 = FUN_004fcb3c();
    *param_1 = uVar1;
  }
  uVar1 = *param_1 + 1 & 0x3fff;
  *param_1 = uVar1;
  if (uVar1 == 0) {
    *param_1 = 1;
  }
  return;
}


