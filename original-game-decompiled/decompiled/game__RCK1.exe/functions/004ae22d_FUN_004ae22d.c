
/* ==== FUN_004ae22d @ 004ae22d ==== 
 * signature: undefined4 __stdcall FUN_004ae22d(int param_1, int * param_2)
 * body: 004ae22d-004ae25c
 */

undefined4 FUN_004ae22d(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  (**(code **)(*param_2 + 4))(param_2);
  (**(code **)(*piVar1 + 0x18))(piVar1,8,&param_2,4,s_ImportData_Object_0052aff0);
  return 0;
}


