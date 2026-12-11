
/* ==== FUN_0049a820 @ 0049a820 ==== 
 * signature: int __stdcall FUN_0049a820(undefined4 param_1, undefined4 param_2, uint param_3, int param_4)
 * body: 0049a820-0049a8c8
 */

int FUN_0049a820(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 unaff_EBP;
  int local_38 [7];
  int local_1c;
  uint local_14;
  int local_10;
  int local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_6 = (short)param_1;
  local_1c = -0x7ffbf82b;
  cVar1 = FUN_00497a1b(&local_6,'\0');
  if (cVar1 == '\0') {
    local_1c = -1;
  }
  else {
    local_14 = param_3;
    local_10 = param_4;
    local_c = (int)(char)param_2;
    FUN_00432631(local_6,0x2f,(int)&local_14,DAT_0052f752,local_38);
    if (local_1c == -0x7ffbf82b) {
      uVar2 = FUN_0049a53c(param_3);
      if ((short)uVar2 == 0) {
        cVar1 = FUN_0049a785(local_6,param_2,param_3,param_4);
        if (cVar1 != '\0') {
          local_1c = 0;
        }
      }
      else {
        FUN_004983a9(param_1,param_2,uVar2,(double *)(param_4 + 4));
        local_1c = 0;
      }
    }
  }
  return local_1c;
}


