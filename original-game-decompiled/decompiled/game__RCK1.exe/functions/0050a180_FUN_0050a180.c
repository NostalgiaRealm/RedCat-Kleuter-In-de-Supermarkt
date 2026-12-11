
/* ==== FUN_0050a180 @ 0050a180 ==== 
 * signature: undefined __cdecl FUN_0050a180(int param_1, int * param_2)
 * body: 0050a180-0050a263
 */

void __cdecl FUN_0050a180(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int unaff_EBP;
  int *apiStack_10 [2];
  undefined1 local_8 [4];
  int iStack_4;
  
  piVar2 = (int *)FUN_00509aa0(param_1,param_2);
  if (param_2 != (int *)0x0) {
    if (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 0x20))(piVar2,local_8);
      piVar1 = apiStack_10[0];
      while (iVar3 == 0) {
        apiStack_10[0] = piVar1;
        piVar4 = (int *)FUN_00509cd0(iStack_4,piVar1);
        piVar5 = (int *)FUN_00509e10(iStack_4,piVar1);
        if (piVar5 != (int *)0x0) {
          iVar3 = (**(code **)(*piVar5 + 0x20))(piVar5,&stack0xffffffe8);
          while (iVar3 == 0) {
            FUN_00506bf0(unaff_EBP,2);
            iVar3 = (**(code **)(*piVar5 + 0x24))(piVar5,&stack0xffffffe0);
          }
          (**(code **)(*piVar5 + 0xc))(piVar5);
        }
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x48))(piVar4,0);
        }
        FUN_00506bf0((int)piVar1,2);
        iVar3 = (**(code **)(*piVar2 + 0x24))(piVar2,apiStack_10);
        piVar1 = apiStack_10[0];
      }
      (**(code **)(*piVar2 + 0xc))(piVar2);
    }
    FUN_00506ba0((int)param_2);
  }
  return;
}


