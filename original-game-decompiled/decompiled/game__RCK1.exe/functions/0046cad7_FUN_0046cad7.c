
/* ==== FUN_0046cad7 @ 0046cad7 ==== 
 * signature: undefined4 __stdcall FUN_0046cad7(int param_1, char * param_2, short param_3)
 * body: 0046cad7-0046cb10
 */

undefined4 FUN_0046cad7(int param_1,char *param_2,short param_3)

{
  int in_EAX;
  undefined2 uVar1;
  short sVar2;
  
  uVar1 = (undefined2)((uint)in_EAX >> 0x10);
  sVar2 = 0;
  if (0 < param_3) {
    do {
      if ((*(int *)(param_2 + 2) != 0) && (in_EAX = FUN_0046c919(param_1,param_2), in_EAX != 0)) {
        sVar2 = sVar2 + 1;
      }
      uVar1 = (undefined2)((uint)in_EAX >> 0x10);
      param_2 = param_2 + 0x2a;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return CONCAT22(uVar1,sVar2);
}


