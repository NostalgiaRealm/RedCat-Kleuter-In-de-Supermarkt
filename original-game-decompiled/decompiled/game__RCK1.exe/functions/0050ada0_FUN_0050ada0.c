
/* ==== FUN_0050ada0 @ 0050ada0 ==== 
 * signature: int __stdcall FUN_0050ada0(byte * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int * param_5)
 * body: 0050ada0-0050aefd
 */

int FUN_0050ada0(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5
                )

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 unaff_EBX;
  undefined4 unaff_retaddr;
  int *piStack_5c;
  int *piStack_50;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [20];
  undefined4 uStack_4;
  
  iVar1 = *param_5;
  piVar2 = (int *)FUN_0050a610(iVar1,param_1);
  if (piVar2 == (int *)0x0) {
    return -0x7ffbfffa;
  }
  piVar3 = (int *)FUN_00509aa0(iVar1,piVar2);
  if (piVar3 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar3 + 0x20))();
    while (iVar4 == 0) {
      piVar3 = (int *)FUN_00509e10(iVar1,piStack_50);
      if (piVar3 != (int *)0x0) {
        iVar4 = (**(code **)(*piVar3 + 0x20))();
        while (iVar4 == 0) {
          FUN_00509f00(auStack_28,iVar1,piVar2);
          FUN_00509fc0(auStack_18,iVar1,piVar2);
          iVar4 = (*(code *)param_5[1])
                            (unaff_EBX,uStack_4,unaff_retaddr,param_1,param_2,piStack_50,piVar2);
          if (iVar4 != 0) {
            return iVar4;
          }
          iVar4 = (**(code **)(*piVar3 + 0x24))(piVar3,&stack0xffffff80);
        }
      }
      iVar4 = (**(code **)(*piStack_5c + 0x24))();
    }
  }
  return 0;
}


