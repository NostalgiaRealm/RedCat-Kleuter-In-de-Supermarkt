
/* ==== FUN_1001a61c @ 1001a61c ==== 
 * signature: undefined __cdecl FUN_1001a61c(undefined * * param_1)
 * body: 1001a61c-1001a671
 */

void __cdecl FUN_1001a61c(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_10024478 == param_1) {
    PTR_LOOP_10024478 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_10022458) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_10025c08,0,param_1);
    return;
  }
  DAT_10022468 = 0xffffffff;
  return;
}


