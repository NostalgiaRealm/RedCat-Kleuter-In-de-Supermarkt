
/* ==== FUN_00512700 @ 00512700 ==== 
 * signature: int __cdecl FUN_00512700(uint param_1)
 * body: 00512700-00512709
 */

int __cdecl FUN_00512700(uint param_1)

{
  return (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
}


