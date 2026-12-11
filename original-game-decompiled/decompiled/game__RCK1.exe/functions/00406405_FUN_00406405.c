
/* ==== FUN_00406405 @ 00406405 ==== 
 * signature: undefined __stdcall FUN_00406405(int * param_1, char param_2)
 * body: 00406405-00406496
 */

void FUN_00406405(int *param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 local_30 [44];
  
  uVar2 = FUN_004063cc(param_1,param_2);
  if (((char)uVar2 != '\0') && (iVar1 = *(int *)(*param_1 + 8), iVar1 != 0)) {
    uVar3 = FUN_00406497(param_1);
    if (param_2 == '\0') {
      FUN_00405686(param_1,'\0');
      FUN_004ff94e(iVar1);
      if ((char)uVar3 != '\0') {
        uVar3 = FUN_0040549c((int)local_30,param_1);
        if ((char)uVar3 != '\0') {
          FUN_004f5891(0x13);
          FUN_0040555c(param_1,(int)local_30);
        }
      }
    }
    else {
      FUN_005001b0(iVar1);
      FUN_004fffe1(iVar1);
      if ((char)uVar3 == '\0') {
        FUN_00405686(param_1,'\x01');
        FUN_00405f88(param_1,0x14);
      }
    }
    FUN_004060d0(param_1);
  }
  return;
}


