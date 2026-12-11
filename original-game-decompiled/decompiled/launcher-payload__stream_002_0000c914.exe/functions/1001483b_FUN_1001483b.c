
/* ==== FUN_1001483b @ 1001483b ==== 
 * signature: undefined __cdecl FUN_1001483b(undefined4 param_1, HANDLE param_2, undefined4 param_3, undefined4 param_4)
 * body: 1001483b-10014920
 */

void __cdecl FUN_1001483b(undefined4 param_1,HANDLE param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  bool bVar3;
  INT_PTR IVar4;
  int iVar5;
  
  uVar2 = *(undefined4 *)(DAT_10024f6c + 0xc);
  do {
    SetErrorMode(0);
    (**(code **)(DAT_10024f6c + 0xb8))(param_1,param_2,param_3,param_4);
    SetErrorMode(0x8000);
    bVar3 = false;
    if (*(char *)(DAT_10024f6c + 0x28) != '\x02') {
      return;
    }
    if (DAT_10025758 == 0) {
      FUN_1000bf2c(PTR_s_Internal_Error_10021048);
    }
    else {
      IVar4 = FUN_10013d76((HWND)0x0,*(char **)(DAT_10025758 + 0x94),
                           *(undefined4 *)(DAT_10025758 + 0x48),0x43);
      if (IVar4 == 3) {
        bVar3 = true;
        *(undefined4 *)(DAT_10024f6c + 0x24) = 0;
        *(undefined1 *)(DAT_10024f6c + 0x28) = 0;
        *(undefined4 *)(DAT_10024f6c + 0xc) = uVar2;
        FUN_1000cb38();
      }
    }
    if (param_2 != (HANDLE)0x0) {
      if ((DAT_10024f04._2_1_ & 1) != 0) {
        piVar1 = (int *)(DAT_10024f6c + 0x18);
        iVar5 = FUN_10013901(param_2,0,2);
        *piVar1 = *piVar1 - iVar5;
      }
      FUN_10013901(param_2,0,0);
    }
  } while (bVar3);
  return;
}


