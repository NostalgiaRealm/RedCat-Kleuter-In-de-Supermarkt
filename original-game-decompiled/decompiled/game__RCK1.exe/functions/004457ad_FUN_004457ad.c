
/* ==== FUN_004457ad @ 004457ad ==== 
 * signature: undefined __stdcall FUN_004457ad(int * param_1, byte param_2)
 * body: 004457ad-004457cb
 */

void FUN_004457ad(int *param_1,byte param_2)

{
  FUN_004dcfe6(*(int *)(*param_1 + 0x3a),param_2);
  *(byte *)(*param_1 + 0xd) = param_2;
  return;
}


