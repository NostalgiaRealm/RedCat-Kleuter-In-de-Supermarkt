
/* ==== FUN_10004eb0 @ 10004eb0 ==== 
 * signature: undefined __cdecl FUN_10004eb0(undefined * param_1)
 * body: 10004eb0-10004f17
 */

void __cdecl FUN_10004eb0(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    FUN_10006410(9);
    pbVar1 = (byte *)FUN_100076c0(lpMem,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_10007720(local_4,(int)param_1,pbVar1);
      FUN_10006490(9);
      return;
    }
    FUN_10006490(9);
    HeapFree(DAT_100153a4,0,lpMem);
  }
  return;
}


