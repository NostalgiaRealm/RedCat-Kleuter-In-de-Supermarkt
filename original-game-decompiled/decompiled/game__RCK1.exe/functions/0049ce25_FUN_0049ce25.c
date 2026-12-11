
/* ==== FUN_0049ce25 @ 0049ce25 ==== 
 * signature: undefined4 __stdcall FUN_0049ce25(undefined4 * param_1)
 * body: 0049ce25-0049ce8d
 */

undefined4 FUN_0049ce25(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int local_224 [70];
  byte local_10c [264];
  
  FUN_004830b6(param_1,local_10c);
  cVar1 = FUN_004ba178(local_224,local_10c,2,0x1a,1,0x104);
  uVar2 = 0;
  if (cVar1 != '\0') {
    FUN_004ba899(local_224,local_10c,0x104);
    uVar2 = FUN_0048311e(local_10c);
  }
  return uVar2;
}


