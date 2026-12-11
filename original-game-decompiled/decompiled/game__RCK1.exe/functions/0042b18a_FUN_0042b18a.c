
/* ==== FUN_0042b18a @ 0042b18a ==== 
 * signature: uint __stdcall FUN_0042b18a(byte * param_1, char * param_2)
 * body: 0042b18a-0042b256
 */

uint FUN_0042b18a(byte *param_1,char *param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  iVar3 = 1;
  uVar4 = 0;
  local_8 = 1;
  if (*param_1 != 0) {
    do {
      bVar2 = param_1[iVar3];
      if (bVar2 == 0x7e) {
        iVar3 = iVar3 + 1;
        if ((int)(uint)*param_1 < iVar3) break;
        bVar2 = param_1[iVar3];
        if (bVar2 == 0x39) {
          uVar4 = uVar4 | 4;
        }
        else if (bVar2 == 0x43) {
          uVar4 = uVar4 | 2;
        }
        else {
          if (bVar2 != 0x52) goto LAB_0042b213;
          uVar4 = uVar4 | 1;
        }
      }
      else {
        param_2[local_8] = bVar2;
        iVar1 = FUN_0046c09c((int)param_1,iVar3,DAT_00529ae8);
        if ((iVar1 != 0) && (iVar3 < (int)(uint)*param_1)) {
          local_8 = local_8 + 1;
          bVar2 = (param_1 + iVar3)[1];
LAB_0042b213:
          param_2[local_8] = bVar2;
        }
        local_8 = local_8 + 1;
      }
      iVar1 = FUN_0046c09c((int)param_1,iVar3,DAT_00529ae8);
      if (iVar1 == 0) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = iVar3 + 2;
      }
    } while (iVar3 <= (int)(uint)*param_1);
  }
  *param_2 = (char)local_8 + -1;
  return uVar4;
}


