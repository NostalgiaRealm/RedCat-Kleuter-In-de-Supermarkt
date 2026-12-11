
/* ==== FUN_10005427 @ 10005427 ==== 
 * signature: undefined4 __stdcall FUN_10005427(int param_1)
 * body: 10005427-10005427
 */

undefined4 FUN_10005427(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 0xc) & 0x40) == 0) {
    iVar1 = (param_1 + -0x1000a470 >> 5) + 0x1a;
    FUN_1000305c(iVar1);
    uVar2 = FUN_10005473((int *)param_1);
    FUN_100030c4(iVar1);
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return uVar2;
}


