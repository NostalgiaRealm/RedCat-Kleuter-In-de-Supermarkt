
/* ==== FUN_004ec2a0 @ 004ec2a0 ==== 
 * signature: undefined4 __stdcall FUN_004ec2a0(int * param_1, int * param_2, uint param_3, short * param_4, int param_5, undefined2 * param_6, ushort param_7)
 * body: 004ec2a0-004ec402
 */

undefined4
FUN_004ec2a0(int *param_1,int *param_2,uint param_3,short *param_4,int param_5,undefined2 *param_6,
            ushort param_7)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  sVar1 = FUN_0043ecb0(*param_4 - 1,*param_2,param_1,0,-1,param_5,param_7);
  FUN_004ebbc5();
  FUN_00467d75(0);
  puVar2 = (undefined4 *)FUN_0045e716(DAT_00532d7a,*(short *)(&DAT_0053728e + *param_4 * 2));
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = FUN_00417905(puVar2,*(undefined4 *)(&DAT_0053725c + *param_4 * 4));
    if (iVar3 != 0) {
      FUN_004201ff(*(undefined4 *)(&DAT_0053725c + *param_4 * 4));
    }
  }
  if (param_6 == (undefined2 *)0x0) {
    uVar4 = FUN_004169b7(0);
    iVar3 = DAT_0052e5d8;
    *(undefined4 *)(&DAT_0053725c + *param_4 * 4) = uVar4;
    *(undefined2 *)(&DAT_0053728e + *param_4 * 2) = *(undefined2 *)(iVar3 + 0x9fc);
  }
  else {
    *(undefined2 *)(&DAT_0053725c + *param_4 * 4) = *param_6;
    iVar3 = DAT_0052e5d8;
    *(undefined2 *)(&DAT_0053725e + *param_4 * 4) = param_6[1];
    *(undefined2 *)(&DAT_0053728e + *param_4 * 2) = *(undefined2 *)(iVar3 + 0x9fc);
    puVar2 = (undefined4 *)FUN_0045e716(DAT_00532d7a,*(short *)(&DAT_0053728e + *param_4 * 2));
    if (puVar2 != (undefined4 *)0x0) {
      iVar3 = FUN_00417905(puVar2,*(undefined4 *)(&DAT_0053725c + *param_4 * 4));
      if (iVar3 != 0) {
        FUN_004201e9(*(undefined4 *)(&DAT_0053725c + *param_4 * 4));
      }
    }
  }
  if ((param_3 & 0x20000) != 0) {
    FUN_0043e976(0,param_5,*param_4 - 1);
  }
  if (sVar1 == 0) {
    uVar4 = 0;
  }
  else if (sVar1 == 4) {
    uVar4 = 0xff94;
  }
  else if (sVar1 == 5) {
    uVar4 = 0xffd5;
  }
  else {
    uVar4 = CONCAT22(sVar1 >> 0xf,0xffce);
  }
  return uVar4;
}


