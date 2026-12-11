
/* ==== FUN_004976ae @ 004976ae ==== 
 * signature: undefined __stdcall FUN_004976ae(uint * param_1)
 * body: 004976ae-0049771d
 */

void FUN_004976ae(uint *param_1)

{
  char cVar1;
  int local_224 [70];
  byte local_10c [264];
  
  FUN_004830b6(param_1,local_10c);
  cVar1 = FUN_004ba178(local_224,local_10c,2,0x1c,1,0x104);
  if (cVar1 == '\0') {
    FUN_005047f5(param_1,1);
  }
  else {
    FUN_004ba899(local_224,local_10c,0x104);
    FUN_0048311e(local_10c);
  }
  return;
}


