
/* ==== FUN_00417cd1 @ 00417cd1 ==== 
 * signature: undefined2 __stdcall FUN_00417cd1(int * param_1, undefined4 * param_2, char param_3)
 * body: 00417cd1-00417d23
 */

undefined2 FUN_00417cd1(int *param_1,undefined4 *param_2,char param_3)

{
  char cVar1;
  size_t sVar2;
  undefined2 uVar3;
  
  uVar3 = 0;
  sVar2 = FUN_0041581b(param_1,0xf,param_2,0x10);
  if ((sVar2 != 0) && (cVar1 = FUN_00417d92(param_2), cVar1 == '\0')) {
    return 0;
  }
  if (param_3 == '\0') {
    uVar3 = 0xffff;
    FUN_00417dc0(param_2);
  }
  else {
    FUN_00417da9(param_2);
    FUN_00415867(param_1,0xf,param_2,0x10);
  }
  return uVar3;
}


