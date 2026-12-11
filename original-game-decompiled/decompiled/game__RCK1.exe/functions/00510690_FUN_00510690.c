
/* ==== FUN_00510690 @ 00510690 ==== 
 * signature: int __cdecl FUN_00510690(uint param_1)
 * body: 00510690-00510699
 */

int __cdecl FUN_00510690(uint param_1)

{
  return (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
}


