
/* ==== FUN_00435e40 @ 00435e40 ==== 
 * signature: int * __stdcall FUN_00435e40(int * param_1, short param_2)
 * body: 00435e40-00435ea3
 */

int * FUN_00435e40(int *param_1,short param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_0042a38a(0,0xffffffff);
  *(undefined2 *)(*piVar2 + 4) = 0;
  piVar1 = *(int **)(*piVar2 + 0x16);
  *(undefined4 *)*piVar1 = 0;
  *(undefined2 *)(*piVar1 + 0x1e) = 0;
  *(short *)(*piVar1 + 0x20) = param_2;
  *(short *)(*piVar1 + 0x24) = param_2;
  *(undefined2 *)(*piVar1 + 0x22) = 1;
  *(undefined4 *)(*piVar1 + 0x26) = 0;
  *(undefined4 *)(*piVar1 + 0x2e) = 0;
  if (param_1 == (int *)0x0) {
    param_1 = FUN_004befbf(param_2);
  }
  FUN_00435ddb(piVar1,param_1);
  return piVar2;
}


