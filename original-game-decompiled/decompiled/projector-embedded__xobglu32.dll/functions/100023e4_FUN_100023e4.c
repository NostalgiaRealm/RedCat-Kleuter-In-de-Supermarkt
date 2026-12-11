
/* ==== FUN_100023e4 @ 100023e4 ==== 
 * signature: undefined4 * __stdcall FUN_100023e4(void)
 * body: 100023e4-10002408
 */

undefined4 * FUN_100023e4(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((DAT_100061d8 == (undefined4 *)0x0) && (iVar2 = FUN_1000238e(), iVar2 == 0)) {
    return (undefined4 *)0x0;
  }
  puVar1 = DAT_100061d8;
  DAT_100061d8 = (undefined4 *)*DAT_100061d8;
  return puVar1;
}


