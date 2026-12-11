
/* ==== FUN_0050ab30 @ 0050ab30 ==== 
 * signature: int __stdcall FUN_0050ab30(int param_1)
 * body: 0050ab30-0050ac01
 */

int FUN_0050ab30(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 unaff_EBX;
  int *unaff_ESI;
  code *unaff_retaddr;
  int *apiStack_18 [2];
  int *apiStack_10 [2];
  undefined1 local_8 [4];
  int iStack_4;
  
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 != (int *)0x0) {
    iVar1 = (**(code **)(*piVar2 + 0x20))(piVar2,local_8);
    while (iVar1 == 0) {
      piVar2 = (int *)FUN_005096b0(iStack_4,apiStack_10[0]);
      if (piVar2 != (int *)0x0) {
        iVar1 = (**(code **)(*piVar2 + 0x20))(piVar2,apiStack_18);
        while (iVar1 == 0) {
          piVar3 = (int *)FUN_00509aa0(iStack_4,apiStack_18[0]);
          if (piVar3 != (int *)0x0) {
            iVar1 = (**(code **)(*piVar3 + 0x20))(piVar3,&stack0xffffffe0);
            while (iVar1 == 0) {
              iVar1 = (*unaff_retaddr)(unaff_EBX,param_1);
              if (iVar1 != 0) {
                return iVar1;
              }
              iVar1 = (**(code **)(*piVar3 + 0x24))(piVar3,&stack0xffffffd8);
            }
          }
          iVar1 = (**(code **)(*piVar2 + 0x24))(piVar2,apiStack_18);
        }
      }
      iVar1 = (**(code **)(*unaff_ESI + 0x24))(unaff_ESI,apiStack_10);
    }
  }
  return 0;
}


