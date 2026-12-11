
/* ==== FUN_004aa876 @ 004aa876 ==== 
 * signature: int * __stdcall FUN_004aa876(short param_1)
 * body: 004aa876-004aa8e2
 */

int * FUN_004aa876(short param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int *extraout_EAX;
  int *extraout_EAX_00;
  int iVar3;
  short sVar4;
  uint *puVar5;
  
  puVar5 = FUN_004e1365(0x4d454e55,param_1);
  if (extraout_EAX != (int *)0x0) {
    puVar1 = (undefined2 *)*extraout_EAX;
    *puVar1 = (short)puVar5;
    if ((*(int *)(puVar1 + 3) != 0) &&
       (sVar4 = (short)((uint)*(int *)(puVar1 + 3) >> 0x10), sVar4 != 0)) {
      puVar5 = FUN_004e1365(0x4d444546,sVar4);
      iVar2 = *extraout_EAX_00;
      iVar3 = FUN_004e2ea7(3,0x4d444546,(short)puVar5,0);
      *(int *)(iVar2 + 2) = iVar3;
      *(int **)(puVar1 + 3) = extraout_EAX_00;
    }
    FUN_004aa927(extraout_EAX);
  }
  return extraout_EAX;
}


