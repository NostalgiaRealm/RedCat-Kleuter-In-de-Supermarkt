
/* ==== FUN_00504f04 @ 00504f04 ==== 
 * signature: undefined4 __stdcall FUN_00504f04(SIZE_T param_1)
 * body: 00504f04-00504f2f
 */

undefined4 FUN_00504f04(SIZE_T param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  bVar1 = FUN_004c018d(param_1);
  if (!bVar1) {
    cVar2 = FUN_004c00eb(param_1,0x11);
    if (cVar2 == '\0') {
      uVar3 = 0;
    }
  }
  return uVar3;
}


