
/* ==== FUN_0047136f @ 0047136f ==== 
 * signature: undefined __stdcall FUN_0047136f(int param_1, byte * param_2, short * param_3)
 * body: 0047136f-004714d8
 */

void FUN_0047136f(int param_1,byte *param_2,short *param_3)

{
  char cVar1;
  uint uVar2;
  size_t sVar3;
  undefined4 unaff_EBP;
  uint local_a;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  param_2[1] = 0;
  *param_2 = 0;
  *param_3 = 0;
  do {
    while( true ) {
      uVar2 = FUN_00471243(param_1,&local_6);
      if ((char)uVar2 == '\0') {
        if (*(int *)(param_1 + 0x10) < 1) {
          return;
        }
        goto LAB_004713df;
      }
      if ((local_6 != DAT_005355e4) || (uVar2 = FUN_00471298(param_1,0xd), (char)uVar2 == '\0'))
      break;
      *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
    }
    local_a = FUN_0049a52a(local_6);
  } while (((int)local_a >> 0x10 & 0x2000U) != 0);
LAB_004713df:
  if (local_6 != 0xd) {
    if ((local_6 != 0x2d) || (uVar2 = FUN_00471298(param_1,0x2d), (char)uVar2 == '\0')) {
      if ((local_a & 0x40000000) != 0) {
        *param_3 = *param_3 + 1;
      }
      FUN_004ea3cb(param_2,(short)local_a);
      if ((local_a & 0x80000000) != 0) {
        return;
      }
      uVar2 = FUN_00471243(param_1,&local_6);
      cVar1 = (char)uVar2;
      do {
        if (cVar1 == '\0') {
          return;
        }
        if ((local_6 == DAT_005355e4) && (uVar2 = FUN_00471298(param_1,0xd), (char)uVar2 != '\0')) {
          *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
        }
        else {
          uVar2 = FUN_0049a52a(local_6);
          if (((int)uVar2 >> 0x10 & 0xb000U) != 0) {
            if ((((local_6 != 0x2d) && (local_6 != 0x2b)) || ((char)param_2[1] < '0')) ||
               ('9' < (char)param_2[1])) goto LAB_004714ca;
            if (*param_2 == 0xff) {
              sVar3 = _strlen((char *)(param_2 + 1));
            }
            else {
              sVar3 = (size_t)*param_2;
            }
            if (param_2[sVar3] != 0x65) goto LAB_004714ca;
          }
          if ((uVar2 >> 0x10 & 0x4000) != 0) {
            *param_3 = *param_3 + 1;
          }
          FUN_004ea3cb(param_2,(short)uVar2);
        }
        uVar2 = FUN_00471243(param_1,&local_6);
        cVar1 = (char)uVar2;
      } while( true );
    }
    FUN_00471287(param_1);
  }
LAB_004714ca:
  FUN_00471287(param_1);
  return;
}


