
/* ==== FUN_0049831f @ 0049831f ==== 
 * signature: undefined __stdcall FUN_0049831f(short param_1, char * param_2, char param_3)
 * body: 0049831f-004983a8
 */

void FUN_0049831f(short param_1,char *param_2,char param_3)

{
  short *psVar1;
  short sVar2;
  bool bVar3;
  undefined3 extraout_var;
  
  psVar1 = (short *)(param_2 + 4);
  sVar2 = *psVar1;
  if ((((0 < sVar2) && (sVar2 <= *(short *)(*(int *)*DAT_0052e5d8 + 8))) &&
      (0 < *(short *)(param_2 + 6))) &&
     (*(short *)(param_2 + 6) <=
      *(short *)(*(short *)(sVar2 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe + *DAT_0052b1c0)
     )) {
    bVar3 = FUN_00417985(*(undefined4 *)psVar1,0);
    if (CONCAT31(extraout_var,bVar3) == 0) {
      if ((*param_2 != '\0') || (bVar3 = true, param_3 == '\0')) {
        bVar3 = false;
      }
      *param_2 = '\x10';
      if (bVar3) {
        FUN_00415289(*(undefined4 *)psVar1,&DAT_0052f6f6);
        FUN_0043260e(param_1,0xb);
      }
    }
  }
  return;
}


