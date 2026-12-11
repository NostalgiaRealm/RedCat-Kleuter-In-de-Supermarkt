
/* ==== FUN_004bbf9a @ 004bbf9a ==== 
 * signature: bool __stdcall FUN_004bbf9a(int * param_1)
 * body: 004bbf9a-004bbff1
 */

bool FUN_004bbf9a(int *param_1)

{
  int iVar1;
  bool bVar2;
  byte local_10c;
  uint local_10b [65];
  
  if ((short)param_1[1] == 4) {
    bVar2 = true;
  }
  else {
    FUN_004ba899(param_1,&local_10c,0x104);
    FUN_0044f03e(1,local_10b);
    iVar1 = __access((char *)local_10b,0);
    bVar2 = iVar1 == 0;
  }
  return bVar2;
}


