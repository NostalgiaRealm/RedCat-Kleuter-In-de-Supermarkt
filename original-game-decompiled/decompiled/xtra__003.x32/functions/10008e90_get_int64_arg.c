
/* ==== get_int64_arg @ 10008e90 ==== 
 * signature: undefined8 __cdecl get_int64_arg(int * param_1)
 * body: 10008e90-10008ea4
 * note: Library Function - Single Match  _get_int64_arg  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _get_int64_arg
   
   Library: Visual Studio 1998 Release */

undefined8 __cdecl get_int64_arg(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


