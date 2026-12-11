
/* ==== FUN_10003ff7 @ 10003ff7 ==== 
 * signature: undefined4 __cdecl FUN_10003ff7(int * param_1)
 * body: 10003ff7-10004005
 */

undefined4 __cdecl FUN_10003ff7(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


