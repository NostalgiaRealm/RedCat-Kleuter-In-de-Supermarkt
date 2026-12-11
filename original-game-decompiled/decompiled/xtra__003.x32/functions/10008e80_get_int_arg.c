
/* ==== get_int_arg @ 10008e80 ==== 
 * signature: undefined4 __cdecl get_int_arg(int * param_1)
 * body: 10008e80-10008e8e
 * note: Library Function - Single Match  _get_int_arg  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _get_int_arg
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl get_int_arg(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


