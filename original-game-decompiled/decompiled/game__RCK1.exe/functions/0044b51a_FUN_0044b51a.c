
/* ==== FUN_0044b51a @ 0044b51a ==== 
 * signature: int __stdcall FUN_0044b51a(short * param_1)
 * body: 0044b51a-0044b57b
 */

int FUN_0044b51a(short *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_68 [56];
  undefined4 local_30 [10];
  undefined4 local_8;
  
  iVar1 = FUN_0044b82a(param_1,(int)local_68);
  if (iVar1 == 0) {
    local_8 = FUN_00416997((short)*(undefined4 *)(param_1 + 2),(short)*(undefined4 *)(param_1 + 4));
    puVar2 = (undefined4 *)FUN_00414a43((short)local_8);
    FUN_0042251f(local_30,*puVar2,(int)*(short *)(puVar2 + 2));
    FUN_00417f0d(local_8,3,local_30,0);
    FUN_0044b90a((int)local_68);
  }
  return iVar1;
}


