
/* ==== FUN_00509110 @ 00509110 ==== 
 * signature: undefined __cdecl FUN_00509110(int * param_1, int * param_2)
 * body: 00509110-00509164
 */

void __cdecl FUN_00509110(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if ((param_1 != (int *)0x0) && (puVar3 = (undefined4 *)*param_1, puVar3 != (undefined4 *)0x0)) {
    iVar4 = 0x3fd;
    do {
      puVar2 = (undefined4 *)*puVar3;
      while (puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)*puVar2;
        (**(code **)(*param_2 + 0x10))(param_2,puVar2);
        puVar2 = puVar1;
      }
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    (**(code **)(*param_2 + 0x10))(param_2,*param_1);
  }
  *param_1 = 0;
  return;
}


