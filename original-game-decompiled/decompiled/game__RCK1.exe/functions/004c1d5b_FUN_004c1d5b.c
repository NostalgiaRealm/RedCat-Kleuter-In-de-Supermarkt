
/* ==== FUN_004c1d5b @ 004c1d5b ==== 
 * signature: undefined4 __stdcall FUN_004c1d5b(int * param_1)
 * body: 004c1d5b-004c1d8b
 */

undefined4 FUN_004c1d5b(int *param_1)

{
  short sVar1;
  uint *puVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  sVar1 = FUN_004c17d8(param_1,0);
  if (sVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    puVar2 = (uint *)FUN_0045e716(DAT_0052b3e4,sVar1);
    FUN_004c1d18(puVar2);
  }
  return uVar3;
}


