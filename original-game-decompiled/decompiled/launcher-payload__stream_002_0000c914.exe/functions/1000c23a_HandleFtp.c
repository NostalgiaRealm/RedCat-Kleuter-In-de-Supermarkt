
/* ==== HandleFtp @ 1000c23a ==== 
 * signature: undefined __stdcall HandleFtp(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000c23a-1000c254
 */

void HandleFtp(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
                    /* 0xc23a  9  HandleFtp */
  if (DAT_10025550 != (code *)0x0) {
    (*DAT_10025550)(param_1,param_2,param_3);
  }
  return;
}


