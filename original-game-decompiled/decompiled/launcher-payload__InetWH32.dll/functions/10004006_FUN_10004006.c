
/* ==== FUN_10004006 @ 10004006 ==== 
 * signature: undefined8 __cdecl FUN_10004006(int * param_1)
 * body: 10004006-10004019
 */

undefined8 __cdecl FUN_10004006(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


