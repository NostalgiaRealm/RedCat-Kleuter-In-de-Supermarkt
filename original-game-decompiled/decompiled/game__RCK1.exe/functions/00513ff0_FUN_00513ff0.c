
/* ==== FUN_00513ff0 @ 00513ff0 ==== 
 * signature: undefined8 __cdecl FUN_00513ff0(int * param_1)
 * body: 00513ff0-00514004
 */

undefined8 __cdecl FUN_00513ff0(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


