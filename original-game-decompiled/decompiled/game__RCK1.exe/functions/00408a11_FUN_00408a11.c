
/* ==== FUN_00408a11 @ 00408a11 ==== 
 * signature: undefined __stdcall FUN_00408a11(int param_1, int param_2, char param_3, int * param_4)
 * body: 00408a11-00408af7
 */

void FUN_00408a11(int param_1,int param_2,char param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined *local_c;
  short local_8;
  short local_6;
  
  iVar3 = 0;
  if (param_3 != '\0') {
    iVar3 = *(int *)(param_1 + 4);
  }
  *param_4 = param_2;
  if ((((iVar3 != 0) || (param_2 == 0x17)) || (param_2 == 0x18)) || (param_2 == 0x19)) {
    FUN_004dda4b(&local_c);
    FUN_004e006e(DAT_00532b4e);
    FUN_004590d6(&local_8);
    FUN_004e006e(local_c);
    param_4[3] = (int)local_6;
    param_4[2] = (int)local_8;
    if (iVar3 == 0) {
      uVar2 = FUN_00459283();
    }
    else {
      uVar2 = *(uint *)(iVar3 + 6);
    }
    param_4[4] = (uVar2 * 1000) / 0x3c;
  }
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 4);
    param_4[1] = 0;
    if (param_2 == 0x16) {
      bVar1 = FUN_0044b7f0((byte)iVar3);
      iVar3 = CONCAT31(extraout_var,bVar1);
    }
    param_4[5] = iVar3;
  }
  else {
    FUN_0044bb2f((int)*(short *)(iVar3 + 0xe),(uint *)(param_4 + 6));
    param_4[8] = (int)*(short *)(iVar3 + 0xe);
    if ((param_2 == 9) || (param_2 == 10)) {
      param_4[5] = *(uint *)(iVar3 + 2) & 0xff;
      param_4[7] = (uint)*(byte *)(iVar3 + 3);
    }
    param_4[1] = iVar3;
  }
  return;
}


