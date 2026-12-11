
/* ==== FUN_00464e1b @ 00464e1b ==== 
 * signature: undefined __stdcall FUN_00464e1b(short param_1, undefined4 * param_2, void * param_3)
 * body: 00464e1b-00464e53
 */

void FUN_00464e1b(short param_1,undefined4 *param_2,void *param_3)

{
  short sVar1;
  short *_Src;
  
  _Src = (short *)*param_2 + *(short *)*param_2 + 1;
  if (1 < param_1) {
    sVar1 = param_1 + -1;
    do {
      _Src = (short *)((int)_Src + (char)*_Src + 1);
      sVar1 = sVar1 + -1;
    } while (sVar1 != 0);
  }
  FID_conflict__memcpy(param_3,_Src,(int)(char)*_Src + 1);
  return;
}


