
/* ==== FUN_0041ccdb @ 0041ccdb ==== 
 * signature: char __stdcall FUN_0041ccdb(int * param_1, short param_2, int param_3)
 * body: 0041ccdb-0041cd44
 */

char FUN_0041ccdb(int *param_1,short param_2,int param_3)

{
  char cVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int *piVar4;
  int local_2c [10];
  
  if ((*(int *)(*param_1 + 0x38) == 0) && (piVar4 = (int *)(*param_1 + 0x3c), *piVar4 == 0)) {
    puVar2 = (undefined4 *)FUN_00414a43(param_2);
    FUN_0042251f(local_2c,*puVar2,(int)*(short *)(puVar2 + 2));
    FUN_00422af2(local_2c,0x4f4c4544,param_3);
    puVar3 = FUN_0042290e(local_2c,0x4f4c4544,param_3);
    *piVar4 = (int)puVar3;
    cVar1 = '\x01' - (puVar3 == (uint *)0x0);
  }
  else {
    cVar1 = '\x01';
  }
  return cVar1;
}


