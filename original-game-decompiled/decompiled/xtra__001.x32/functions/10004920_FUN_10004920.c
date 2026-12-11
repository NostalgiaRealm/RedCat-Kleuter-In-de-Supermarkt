
/* ==== FUN_10004920 @ 10004920 ==== 
 * signature: undefined __cdecl FUN_10004920(undefined * * param_1)
 * body: 10004920-1000497a
 */

void __cdecl FUN_10004920(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_100099d0 == param_1) {
    PTR_LOOP_100099d0 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_100079b0) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_1000b1a4,0,param_1);
    return;
  }
  DAT_100079c0 = 0xffffffff;
  return;
}


