
/* ==== FUN_00418423 @ 00418423 ==== 
 * signature: short __stdcall FUN_00418423(undefined4 * param_1, int * param_2)
 * body: 00418423-004184b7
 */

short FUN_00418423(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  uint *local_8;
  
  sVar2 = 0x10;
  piVar1 = (int *)*param_1;
  uVar3 = FUN_004156e7(piVar1,&local_8);
  if ((char)uVar3 != '\0') {
    iVar4 = FUN_00422695(param_2,0x6564694d,piVar1[1]);
    if (iVar4 != -1) {
      sVar5 = FUN_0050506e(local_8);
      uVar3 = FUN_004226f6(param_2,iVar4,sVar5);
      sVar2 = (short)uVar3;
      if (sVar2 == 0) {
        FUN_005050ac(local_8);
        sVar2 = FUN_00422783(param_2,(undefined1 *)*local_8,sVar5);
        FUN_005050d2(local_8);
        if (sVar2 == 0) {
          sVar2 = FUN_00422814(param_2);
        }
      }
    }
  }
  return sVar2;
}


