
/* ==== FUN_100033e0 @ 100033e0 ==== 
 * signature: undefined __cdecl FUN_100033e0(undefined * param_1)
 * body: 100033e0-10003447
 */

void __cdecl FUN_100033e0(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    FUN_100035d0(9);
    pbVar1 = (byte *)FUN_10004a50(lpMem,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_10004ab0(local_4,(int)param_1,pbVar1);
      FUN_10003650(9);
      return;
    }
    FUN_10003650(9);
    HeapFree(DAT_1000b1a4,0,lpMem);
  }
  return;
}


