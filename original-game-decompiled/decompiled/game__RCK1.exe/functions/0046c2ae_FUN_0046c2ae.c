
/* ==== FUN_0046c2ae @ 0046c2ae ==== 
 * signature: int __stdcall FUN_0046c2ae(int * param_1, short param_2)
 * body: 0046c2ae-0046c2f1
 */

int FUN_0046c2ae(int *param_1,short param_2)

{
  short sVar1;
  undefined2 uVar3;
  int iVar2;
  
  sVar1 = *(short *)(*param_1 + 0x3c);
  uVar3 = (undefined2)((uint)*param_1 >> 0x10);
  iVar2 = CONCAT22(uVar3,sVar1);
  if (param_2 < sVar1) {
    if (DAT_00529ae4 == 0) {
      iVar2 = CONCAT22(uVar3,param_2 + 1);
    }
    else {
      sVar1 = FUN_0046c0b4(param_1,param_2);
      iVar2 = FUN_0046c05f(**(int **)(*param_1 + 0x3e),(int)param_2,sVar1);
    }
  }
  return iVar2;
}


