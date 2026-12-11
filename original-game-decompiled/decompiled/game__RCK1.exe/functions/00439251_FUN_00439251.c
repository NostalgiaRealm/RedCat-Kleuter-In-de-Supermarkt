
/* ==== FUN_00439251 @ 00439251 ==== 
 * signature: undefined __stdcall FUN_00439251(int param_1, char param_2)
 * body: 00439251-00439354
 */

void FUN_00439251(int param_1,char param_2)

{
  uint *puVar1;
  short sVar2;
  bool bVar3;
  undefined4 uVar4;
  short sVar5;
  short sVar6;
  short local_4;
  
  sVar5 = 0;
  sVar6 = 1;
  if ((*(short *)(param_1 + 2) < 1) || (param_2 == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
LAB_0043927a:
  do {
    if ((!bVar3) && (uVar4 = FUN_00438f69(param_1,'\x01'), (char)uVar4 == '\0')) {
      *(undefined1 *)(param_1 + 0x46) = 1;
      return;
    }
    puVar1 = (uint *)(param_1 + 0x14);
    sVar5 = sVar5 + 1;
    FUN_00438fd0(*(short *)(param_1 + 0x1c),&DAT_00532b3a,puVar1,'\x01');
    FUN_00438f05(param_1);
    while( true ) {
      if (*(short *)(param_1 + 2) == sVar5) {
        uVar4 = FUN_00438f69(param_1,'\0');
        *(bool *)(param_1 + 0x46) = (char)uVar4 == '\0';
        *puVar1 = *(uint *)(param_1 + 0x1e);
        *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x22);
        return;
      }
      sVar2 = *(short *)(param_1 + 0x2e);
      if (sVar6 < sVar2) {
        sVar6 = sVar6 + 1;
        FUN_004dedc3((short *)puVar1,*(short *)(param_1 + 0x28) + *(short *)(param_1 + 0x34),0);
        goto LAB_0043927a;
      }
      *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)(param_1 + 0x20);
      *(undefined2 *)(param_1 + 0x1a) = *(undefined2 *)(param_1 + 0x24);
      if (local_4 <= *(short *)(param_1 + 0x18)) break;
      sVar5 = sVar5 + sVar2;
      FUN_004dedc3((short *)puVar1,0,*(short *)(param_1 + 0x26) + *(short *)(param_1 + 0x32));
      sVar6 = sVar2;
    }
    sVar6 = 1;
    FUN_004dedc3((short *)puVar1,0,*(short *)(param_1 + 0x26) + *(short *)(param_1 + 0x32));
  } while( true );
}


