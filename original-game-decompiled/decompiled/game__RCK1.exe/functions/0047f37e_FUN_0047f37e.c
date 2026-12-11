
/* ==== FUN_0047f37e @ 0047f37e ==== 
 * signature: undefined __stdcall FUN_0047f37e(short param_1, undefined4 * param_2)
 * body: 0047f37e-0047f3ff
 */

void FUN_0047f37e(short param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int aiStackY_6003c [98299];
  uint *puVar4;
  int local_3c [12];
  undefined1 local_c [4];
  int local_8;
  
  bVar1 = FUN_004826b9(&DAT_00535d06);
  puVar4 = DAT_00535d0a;
  if (bVar1) {
    iVar2 = FUN_0050506e(DAT_00535d0a);
    FUN_004762ef(param_1 + 1,(int)local_c,(byte *)*puVar4,iVar2 + -1);
    _memset(local_3c,0,0x30);
    puVar4 = DAT_00535d0a;
    local_3c[param_1 * 3] = local_8;
    local_3c[param_1 * 3 + 1] = local_8;
    piVar3 = FUN_00475d0a(local_3c,puVar4);
    if (piVar3 != (int *)0x0) {
      *param_2 = 1;
      param_2[1] = piVar3;
    }
    FUN_00483490();
  }
  return;
}


