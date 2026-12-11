
/* ==== FUN_004712fc @ 004712fc ==== 
 * signature: undefined __stdcall FUN_004712fc(int param_1)
 * body: 004712fc-0047134c
 */

void FUN_004712fc(int param_1)

{
  uint uVar1;
  short local_6;
  
LAB_00471306:
  do {
    uVar1 = FUN_00471243(param_1,&local_6);
    if ((char)uVar1 == '\0') goto LAB_0047133d;
    if (local_6 == DAT_005355e4) {
      uVar1 = FUN_00471298(param_1,0xd);
      if ((char)uVar1 != '\0') {
        *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
        goto LAB_00471306;
      }
    }
    if (local_6 == 0xd) {
      *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
LAB_0047133d:
      *(undefined2 *)(param_1 + 0x138) = 0;
      return;
    }
  } while( true );
}


