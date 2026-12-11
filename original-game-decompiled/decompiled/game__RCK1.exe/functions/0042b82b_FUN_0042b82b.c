
/* ==== FUN_0042b82b @ 0042b82b ==== 
 * signature: int * __stdcall FUN_0042b82b(short param_1, undefined * param_2, short * param_3, HWND param_4)
 * body: 0042b82b-0042b8c5
 */

int * FUN_0042b82b(short param_1,undefined *param_2,short *param_3,HWND param_4)

{
  short *psVar1;
  undefined4 uVar2;
  byte bVar3;
  int *extraout_EAX;
  int *piVar4;
  
  uVar2 = DAT_0052ab90;
  DAT_0052ab90 = 0;
  FUN_004e1365(0x434e544c,param_1);
  if (extraout_EAX == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    bVar3 = FUN_004a922d((int)extraout_EAX);
    FUN_004a8d06((int)extraout_EAX);
    psVar1 = (short *)*extraout_EAX;
    if (param_3 == (short *)0x0) {
      param_3 = psVar1;
    }
    piVar4 = FUN_0042b31b((int *)0x0,param_2,param_3,(byte *)(psVar1 + 0xb),(char)psVar1[5],
                          psVar1[4],psVar1[7],psVar1[6],psVar1[8],*(undefined4 *)(psVar1 + 9),
                          param_4);
    FUN_004a9259((int)extraout_EAX,bVar3);
    FUN_004e1f56((int)extraout_EAX);
  }
  DAT_0052ab90 = uVar2;
  return piVar4;
}


