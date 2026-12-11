
/* ==== FUN_0042a16a @ 0042a16a ==== 
 * signature: undefined __stdcall FUN_0042a16a(int * param_1, int * param_2)
 * body: 0042a16a-0042a1e4
 */

void FUN_0042a16a(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = *(int *)*DAT_005385b0;
  if ((*(short *)(iVar1 + 4) != 1) || (param_2 != (int *)0x0)) {
    if (param_2 == (int *)0x0) {
      param_2 = *(int **)(iVar1 + 6);
    }
    if (param_1 == (int *)0x0) {
      param_1 = *(int **)(**(int **)(iVar1 + 0x16) + 0x2a);
    }
    if ((param_2 != (int *)0x0) && (param_1 != (int *)0x0)) {
      uVar4 = FUN_004a8dfd(param_2,0x8006);
      if ((char)uVar4 != '\0') {
        puVar2 = (undefined4 *)*param_2;
        puVar3 = (undefined4 *)*param_1;
        *puVar2 = 0xffffffff;
        *(undefined2 *)(puVar2 + 1) = 5;
        if (*(short *)((int)puVar3 + 6) == 1) {
          FUN_0046cdbc(param_1,param_2);
        }
        else {
          FUN_0046cf26(param_1,param_2);
        }
        *puVar2 = *puVar3;
      }
    }
  }
  return;
}


