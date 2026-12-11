
/* ==== FUN_00476117 @ 00476117 ==== 
 * signature: undefined4 __stdcall FUN_00476117(int param_1, int * param_2, int * param_3, int * param_4, int param_5, int param_6)
 * body: 00476117-004761b2
 */

uint FUN_00476117(int param_1,int *param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte local_5;
  
  if (*param_2 < 1) {
    uVar2 = (uint)param_2 & 0xffffff00;
  }
  else {
    iVar3 = 0;
    if (param_1 != 0) {
      if (param_1 == 1) {
        iVar3 = 1;
      }
      else if (param_1 == 2) {
        iVar3 = 0;
        local_5 = DAT_00535ddc;
      }
      else if (param_1 == 3) {
        local_5 = 0xd;
        iVar3 = 0;
      }
      else {
        iVar3 = CONCAT31((int3)((uint)param_1 >> 8),local_5);
      }
      iVar1 = *param_4;
      pbVar4 = (byte *)(iVar1 + param_6);
      if ((char)iVar3 == '\0') {
        if ((iVar1 < param_5) && (*pbVar4 == local_5)) {
          *param_4 = iVar1 + 1;
        }
        else {
          iVar1 = *param_3;
          iVar3 = iVar1;
          if (0 < iVar1) {
            iVar3 = iVar1 + -1;
            *param_3 = iVar3;
            if (*(byte *)(iVar3 + param_6) != local_5) {
              *param_3 = iVar1;
              iVar3 = iVar1;
            }
          }
        }
      }
      else {
        for (; (iVar1 < param_5 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
          iVar3 = *param_4 + 1;
          *param_4 = iVar3;
          iVar1 = iVar3;
        }
      }
    }
    uVar2 = CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  return uVar2;
}


