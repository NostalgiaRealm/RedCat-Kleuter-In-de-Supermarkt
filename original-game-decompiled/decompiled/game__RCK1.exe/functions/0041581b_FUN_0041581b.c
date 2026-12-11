
/* ==== FUN_0041581b @ 0041581b ==== 
 * signature: size_t __stdcall FUN_0041581b(undefined4 * param_1, short param_2, void * param_3, size_t param_4)
 * body: 0041581b-0041583f
 */

size_t FUN_0041581b(undefined4 *param_1,short param_2,void *param_3,size_t param_4)

{
  size_t sVar1;
  
  sVar1 = 0;
  if ((int *)*param_1 != (int *)0x0) {
    sVar1 = FUN_004fd1af((int *)*param_1,param_2,param_3,param_4);
  }
  return sVar1;
}


