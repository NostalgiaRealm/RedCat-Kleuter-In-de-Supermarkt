
/* ==== FUN_100031bc @ 100031bc ==== 
 * signature: undefined4 * __stdcall FUN_100031bc(void)
 * body: 100031bc-100031e0
 */

undefined4 * FUN_100031bc(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((DAT_10009b00 == (undefined4 *)0x0) && (iVar2 = FUN_10003166(), iVar2 == 0)) {
    return (undefined4 *)0x0;
  }
  puVar1 = DAT_10009b00;
  DAT_10009b00 = (undefined4 *)*DAT_10009b00;
  return puVar1;
}


