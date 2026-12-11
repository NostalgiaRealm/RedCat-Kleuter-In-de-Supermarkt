
/* ==== FUN_004304e9 @ 004304e9 ==== 
 * signature: undefined4 __stdcall FUN_004304e9(HWND param_1, short param_2, int * param_3)
 * body: 004304e9-004305e9
 */

undefined4 FUN_004304e9(HWND param_1,short param_2,int *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  short *psVar2;
  uint uVar3;
  short sVar4;
  undefined4 uVar5;
  short *psVar6;
  short local_20 [4];
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 *local_c;
  uint *local_8;
  
  uVar5 = 0;
  bVar1 = FUN_0043fbce(param_1,&local_10,(undefined2 *)0x0);
  if ((CONCAT31(extraout_var,bVar1) == 0) ||
     ((*(byte *)(**(int **)(local_10 + 0x82) + 0x15) & 0x80) == 0)) {
    uVar5 = 0;
  }
  else {
    sVar4 = 1;
    local_c = *(undefined4 **)(local_10 + 0x9c);
    psVar6 = (short *)*local_c + 1;
    if (0 < *(short *)*local_c + 1) {
      do {
        if (sVar4 == param_2) {
          if (param_3 == (int *)0x0) {
            psVar2 = psVar6 + 2;
          }
          else {
            psVar2 = (short *)(*param_3 + 2);
          }
          local_18 = *(undefined4 *)psVar2;
          local_14 = *(undefined4 *)(psVar2 + 2);
        }
        if ((param_2 < sVar4) &&
           (uVar3 = FUN_004dfc5f(psVar6 + 2,(short *)&local_18,local_20), (char)uVar3 != '\0')) {
          uVar5 = 1;
          if (param_3 == (int *)0x0) {
            return 1;
          }
          local_8 = (uint *)FUN_004d8a9f();
          FUN_004d8b5d((int *)local_8,local_20);
          FUN_004d89d0(param_3,(int *)local_8,param_3);
          FUN_004d89e6(local_8);
        }
        sVar4 = sVar4 + 1;
        psVar6 = (short *)((int)psVar6 + (short)(*(byte *)((int)psVar6 + 0xd) + 1 & 0xfffe) + 0xe);
      } while ((int)sVar4 <= *(short *)*local_c + 1);
    }
  }
  return uVar5;
}


