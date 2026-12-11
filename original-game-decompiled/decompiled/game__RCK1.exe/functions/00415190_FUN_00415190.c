
/* ==== FUN_00415190 @ 00415190 ==== 
 * signature: short __stdcall FUN_00415190(int * param_1, uint param_2, char param_3, char * param_4)
 * body: 00415190-00415288
 */

short FUN_00415190(int *param_1,uint param_2,char param_3,char *param_4)

{
  char cVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  int aiStackY_20024 [32691];
  int local_13c;
  short local_138;
  undefined4 *local_28;
  int local_24 [6];
  int *local_c;
  char local_5;
  
  local_5 = '\x01';
  sVar4 = 0;
  if (param_1 != (int *)0x0) {
    FUN_00417f67(param_1,0xd,local_24,0);
    local_c = (int *)param_1[1];
    if (0 < (int)local_c) {
      sVar3 = 0;
      local_5 = '\x01';
      local_28 = (undefined4 *)FUN_00414a80((short)param_2);
      while (local_24[0] != 0) {
        local_5 = FUN_0045e440(local_28,local_24[0],(int)local_c);
        if (local_5 == '\0') goto LAB_00415275;
        sVar3 = sVar3 + 1;
        local_24[0] = local_24[sVar3];
      }
    }
    if ((param_3 != '\0') && (cVar1 = FUN_0041532a(param_1), cVar1 != '\0')) {
      uVar2 = FUN_00415554(param_1,param_2,&local_13c);
      sVar4 = (short)uVar2;
      if (sVar4 == 0) {
        if (local_138 == 4) {
          FUN_00415774(param_1,&local_c);
          if (local_c == (int *)0x0) {
            local_5 = '\0';
          }
          else {
            uVar2 = FUN_004b32a1(local_c,&local_5);
            if (uVar2 != 0) {
              uVar2 = FUN_004e059b(uVar2);
              sVar4 = (short)uVar2;
            }
          }
        }
        else {
          local_5 = '\x01';
        }
      }
      if (sVar4 == -0x2b) {
        local_5 = '\x01';
        sVar4 = 0;
      }
    }
  }
LAB_00415275:
  *param_4 = local_5;
  return sVar4;
}


