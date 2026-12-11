
/* ==== FUN_00405686 @ 00405686 ==== 
 * signature: undefined __stdcall FUN_00405686(int * param_1, char param_2)
 * body: 00405686-004056df
 */

void FUN_00405686(int *param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_30 [44];
  
  if (*(char *)(*param_1 + 0x47) == '\0') {
    return;
  }
  uVar1 = FUN_0040549c((int)local_30,param_1);
  if ((char)uVar1 == '\0') {
    return;
  }
  if (param_2 == '\0') {
    uVar1 = FUN_00406497(param_1);
    if ((char)uVar1 == '\0') goto LAB_004056cf;
    iVar2 = 0x13;
  }
  else {
    iVar2 = 0x12;
  }
  FUN_004327ff(0x34,iVar2,DAT_0052f752);
LAB_004056cf:
  FUN_0040555c(param_1,(int)local_30);
  return;
}


