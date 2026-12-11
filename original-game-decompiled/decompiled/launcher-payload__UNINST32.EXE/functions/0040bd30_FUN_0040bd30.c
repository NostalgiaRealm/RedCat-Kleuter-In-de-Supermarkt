
/* ==== FUN_0040bd30 @ 0040bd30 ==== 
 * signature: undefined __cdecl FUN_0040bd30(undefined * * param_1)
 * body: 0040bd30-0040bd8a
 */

void __cdecl FUN_0040bd30(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_004131b0 == param_1) {
    PTR_LOOP_004131b0 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_00411190) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_00413ca0,0,param_1);
    return;
  }
  DAT_004111a0 = 0xffffffff;
  return;
}


