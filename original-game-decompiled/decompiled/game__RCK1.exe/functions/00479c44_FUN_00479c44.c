
/* ==== FUN_00479c44 @ 00479c44 ==== 
 * signature: undefined4 __stdcall FUN_00479c44(int * param_1, char param_2, short param_3, int * param_4)
 * body: 00479c44-00479cdd
 */

undefined4 FUN_00479c44(int *param_1,char param_2,short param_3,int *param_4)

{
  short sVar1;
  int iVar2;
  
  if (param_3 == 0x48) {
    sVar1 = 1;
  }
  else if (param_3 == 0x49) {
    sVar1 = 0;
  }
  else {
    if (param_3 == 0x4a) {
      if (param_2 != '\0') {
        return 0;
      }
      *param_4 = 4;
      iVar2 = *param_1;
      param_4[1] = *(int *)(iVar2 + 0x28) - *(int *)(iVar2 + 0x18);
      goto LAB_00479cd8;
    }
    if (param_3 == 0x4b) {
      if (param_2 != '\0') {
        return 0;
      }
      *param_4 = 4;
      iVar2 = *param_1;
      param_4[1] = *(int *)(iVar2 + 0x30) - *(int *)(iVar2 + 0x20);
      goto LAB_00479cd8;
    }
    if (param_3 == 0x5e) {
      sVar1 = 2;
    }
    else {
      if (param_3 != 0x5f) {
        return (uint)(uint3)(int3)(char)((ushort)param_3 >> 8) << 8;
      }
      sVar1 = 3;
    }
  }
  iVar2 = FUN_004798f1(param_1,sVar1,param_2,param_4);
LAB_00479cd8:
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


