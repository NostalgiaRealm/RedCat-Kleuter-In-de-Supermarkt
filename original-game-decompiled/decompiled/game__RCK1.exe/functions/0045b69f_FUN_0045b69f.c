
/* ==== FUN_0045b69f @ 0045b69f ==== 
 * signature: undefined __stdcall FUN_0045b69f(undefined4 * param_1, short param_2)
 * body: 0045b69f-0045b6f6
 */

void FUN_0045b69f(undefined4 *param_1,short param_2)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = FUN_0045e46b(param_1,0x4d43734c,DAT_0052e5d8[2]);
  DAT_0052f748 = FUN_00426f30((int)param_1);
  if (puVar1 == (uint *)0x0) {
    if (param_2 < 0x4b2) {
      DAT_0052f748 = 0;
    }
  }
  else {
    iVar2 = FUN_004b3829(DAT_0052e5d8,puVar1);
    DAT_0052f748 = (undefined2)iVar2;
  }
  return;
}


