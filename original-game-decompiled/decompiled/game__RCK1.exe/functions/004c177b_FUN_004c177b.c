
/* ==== FUN_004c177b @ 004c177b ==== 
 * signature: undefined __stdcall FUN_004c177b(int * param_1, int * param_2, uint param_3)
 * body: 004c177b-004c17d7
 */

void FUN_004c177b(int *param_1,int *param_2,uint param_3)

{
  short sVar1;
  short extraout_AX;
  
  sVar1 = FUN_004c17d8(param_2,0);
  if (((sVar1 == 0) &&
      (sVar1 = FUN_0045dfad(param_1,param_2,0,(param_3 & 0x400) != 0), extraout_AX == 0)) &&
     (DAT_0052b3e8 == (char)sVar1)) {
    DAT_0052b3e8 = 1;
    FUN_004c1a7a(param_1,param_2,param_3);
    DAT_0052b3e8 = (char)sVar1;
  }
  return;
}


