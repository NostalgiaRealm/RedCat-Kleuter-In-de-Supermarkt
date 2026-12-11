
/* ==== FUN_004263ec @ 004263ec ==== 
 * signature: short __stdcall FUN_004263ec(int param_1)
 * body: 004263ec-0042645c
 */

short FUN_004263ec(int param_1)

{
  int *piVar1;
  short sVar2;
  undefined4 *puVar3;
  
  sVar2 = 0;
  FUN_00426567(param_1);
  if (*(int *)(param_1 + 0x3c) != -1) {
    puVar3 = (undefined4 *)FUN_0042645d(param_1,*(int *)(param_1 + 0x3c));
    piVar1 = puVar3 + 1;
    sVar2 = FUN_0042835b(param_1,*puVar3,*piVar1,puVar3[2]);
    if (sVar2 == 0) {
      if (*(char *)(param_1 + 0x48) == '\0') {
        if (*(int *)(param_1 + 0x44) != *piVar1) {
          sVar2 = 0xd2;
        }
      }
      else {
        FUN_004251a8(param_1,*piVar1);
      }
      *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    }
  }
  *(short *)(param_1 + 0x80) = sVar2;
  FUN_0042658d(param_1);
  return *(short *)(param_1 + 0x80);
}


