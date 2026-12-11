
/* ==== FUN_00466bbe @ 00466bbe ==== 
 * signature: undefined __stdcall FUN_00466bbe(int * param_1)
 * body: 00466bbe-00466bed
 */

void FUN_00466bbe(int *param_1)

{
  if (*(uint **)(*param_1 + 0x5c) != (uint *)0x0) {
    FUN_004ec830(*(uint **)(*param_1 + 0x5c));
    *(undefined4 *)(*param_1 + 0x5c) = 0;
    *(undefined4 *)(*param_1 + 0x48) = 0xffffffff;
    *(undefined4 *)(*param_1 + 0x4c) = 0xffffffff;
  }
  return;
}


