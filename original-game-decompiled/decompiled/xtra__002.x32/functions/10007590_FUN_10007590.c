
/* ==== FUN_10007590 @ 10007590 ==== 
 * signature: undefined __cdecl FUN_10007590(undefined * * param_1)
 * body: 10007590-100075ea
 */

void __cdecl FUN_10007590(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_100129d0 == param_1) {
    PTR_LOOP_100129d0 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_100109b0) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_100153a4,0,param_1);
    return;
  }
  DAT_100109c0 = 0xffffffff;
  return;
}


