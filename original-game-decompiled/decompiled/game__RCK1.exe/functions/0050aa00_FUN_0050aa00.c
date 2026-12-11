
/* ==== FUN_0050aa00 @ 0050aa00 ==== 
 * signature: int __stdcall FUN_0050aa00(int param_1)
 * body: 0050aa00-0050ab20
 */

int FUN_0050aa00(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *unaff_EBX;
  undefined8 uVar6;
  code *unaff_retaddr;
  char *pcVar7;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int *apiStack_11c [2];
  int *apiStack_114 [2];
  char local_10c [268];
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,local_10c);
    piVar1 = apiStack_114[0];
    while (iVar3 == 0) {
      apiStack_114[0] = piVar1;
      piVar4 = (int *)FUN_005096b0(param_1,piVar1);
      if (piVar4 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar4 + 0x20))(piVar4,apiStack_11c);
        piVar2 = apiStack_11c[0];
        while (apiStack_11c[0] = piVar2, iVar3 == 0) {
          iVar3 = FUN_0050a6d0(param_1,piVar1,piVar2,local_10c,0x104);
          if (iVar3 == 0) {
            uVar6 = FUN_00509820(param_1,piVar2);
            uVar5 = FUN_005098c0(param_1,piVar2);
            uStack_120 = (undefined4)((ulonglong)uVar6 >> 0x20);
            pcVar7 = local_10c;
            uStack_124 = (undefined4)uVar6;
          }
          else {
            uVar5 = 0;
            uStack_120 = 0;
            uStack_124 = 0;
            pcVar7 = (char *)0x0;
          }
          iVar3 = (*unaff_retaddr)(piVar2,pcVar7,uStack_124,uStack_120,uVar5,param_1);
          if (iVar3 != 0) {
            return iVar3;
          }
          iVar3 = (**(code **)(*piVar4 + 0x24))(piVar4,&stack0xfffffecc);
          piVar2 = apiStack_11c[0];
        }
      }
      iVar3 = (**(code **)(*unaff_EBX + 0x24))(unaff_EBX,apiStack_114);
      piVar1 = apiStack_114[0];
    }
  }
  return 0;
}


