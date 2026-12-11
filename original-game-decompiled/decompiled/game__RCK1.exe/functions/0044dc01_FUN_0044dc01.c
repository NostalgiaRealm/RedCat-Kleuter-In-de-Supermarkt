
/* ==== FUN_0044dc01 @ 0044dc01 ==== 
 * signature: undefined4 __stdcall FUN_0044dc01(int * param_1, undefined4 param_2, int * param_3)
 * body: 0044dc01-0044dc98
 */

undefined4 FUN_0044dc01(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_12c;
  int local_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  byte local_118 [270];
  int local_a;
  
  uVar1 = FUN_0044e196(param_1,param_3);
  if ((char)uVar1 == '\0') {
    iVar2 = FUN_0044f9a6();
    piVar3 = (int *)FUN_00508130(iVar2);
    local_a = 0;
    local_12c = param_2;
    local_128 = *param_1;
    iStack_124 = param_1[1];
    iStack_120 = param_1[2];
    iStack_11c = param_1[3];
    (**(code **)(*piVar3 + 0xc))(piVar3,FUN_0044db37,&local_12c);
    (**(code **)(*piVar3 + 8))(piVar3);
    if (local_a == 0) {
      return 0xfffffffe;
    }
    FUN_004b9df2((char *)local_118,local_118,0x104);
    FUN_004bc169(param_3,local_118,2,0x104);
  }
  return 0;
}


