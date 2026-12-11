
/* ==== FUN_0046eaca @ 0046eaca ==== 
 * signature: int * __stdcall FUN_0046eaca(void)
 * body: 0046eaca-0046eaf6
 */

int * FUN_0046eaca(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004fd559(0x5e,0x400);
  _memset((void *)(*piVar1 + 0x12),0,0x4a);
  *(undefined ***)*piVar1 = &PTR_FUN_0052a368;
  return piVar1;
}


