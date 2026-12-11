
/* ==== FUN_004e371b @ 004e371b ==== 
 * signature: undefined __fastcall FUN_004e371b(uint * param_1)
 * body: 004e371b-004e3740
 */

void __fastcall FUN_004e371b(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  if ((uVar1 != 0) && (uVar2 = *(uint *)(uVar1 + 0x14), uVar2 != 0)) {
    FUN_0050ca20(uVar1);
    *param_1 = uVar2;
    *(undefined4 *)(uVar2 + 0x18) = 0;
  }
  return;
}


