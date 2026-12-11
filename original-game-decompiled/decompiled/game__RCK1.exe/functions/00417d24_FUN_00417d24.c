
/* ==== FUN_00417d24 @ 00417d24 ==== 
 * signature: undefined2 __stdcall FUN_00417d24(int * param_1, void * param_2)
 * body: 00417d24-00417d51
 */

undefined2 FUN_00417d24(int *param_1,void *param_2)

{
  char cVar1;
  size_t sVar2;
  
  if (param_2 != (void *)0x0) {
    cVar1 = FUN_00417d92(param_2);
    if (cVar1 == '\0') {
      sVar2 = 0x10;
      goto LAB_00417d40;
    }
  }
  sVar2 = 0;
  param_2 = (void *)0x0;
LAB_00417d40:
  FUN_00415867(param_1,0xf,param_2,sVar2);
  return 0;
}


