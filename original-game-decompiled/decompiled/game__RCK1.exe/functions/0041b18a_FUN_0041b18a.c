
/* ==== FUN_0041b18a @ 0041b18a ==== 
 * signature: undefined4 __stdcall FUN_0041b18a(undefined4 param_1, int * param_2, int param_3)
 * body: 0041b18a-0041b208
 */

undefined4 FUN_0041b18a(undefined4 param_1,int *param_2,int param_3)

{
  char *pcVar1;
  uint *puVar2;
  HGLOBAL pvVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (*param_2 == 0x65) {
    if (param_2[1] == 0x246) {
      pcVar1 = s_kMoaCfFormat_snd_0052867c;
    }
    else {
      if (param_2[1] != 0x24b) {
        return 0x80040bbc;
      }
      pcVar1 = s_kMoaCfFormat_WAVE_00528668;
    }
    puVar2 = FUN_004ea8c2(param_1,(int)pcVar1,(undefined2 *)0x0);
    if (puVar2 != (uint *)0x0) {
      if (param_3 == 2) {
        param_2[2] = (int)puVar2;
        puVar2 = (uint *)0x0;
      }
      else if (param_3 == 3) {
        pvVar3 = FUN_00505158(puVar2);
        param_2[2] = (int)pvVar3;
      }
      if (puVar2 != (uint *)0x0) {
        FUN_0050472d(puVar2);
      }
    }
  }
  else {
    uVar4 = 0x80040bbb;
  }
  return uVar4;
}


