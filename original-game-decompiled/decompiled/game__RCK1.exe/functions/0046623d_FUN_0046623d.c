
/* ==== FUN_0046623d @ 0046623d ==== 
 * signature: undefined __stdcall FUN_0046623d(short * param_1)
 * body: 0046623d-004662b5
 */

void FUN_0046623d(short *param_1)

{
  ushort uVar1;
  bool bVar2;
  undefined *puVar3;
  
  if (DAT_00532b18 == (code *)0x0) {
    puVar3 = &DAT_0052dff2;
    uVar1 = *(ushort *)(DAT_0052e5d8 + 0x9ea);
    if (uVar1 != 0xff) {
      puVar3 = &DAT_0052dffa;
    }
    if ((uVar1 == 0) || (bVar2 = true, DAT_005362b8 <= (short)uVar1)) {
      bVar2 = false;
    }
    if (bVar2) {
      FUN_004b95ae(uVar1);
    }
    FUN_004d8258(param_1,puVar3);
    if (bVar2) {
      FUN_004b95ae(0);
    }
  }
  else if (DAT_00532b14 == 0) {
    (*DAT_00532b18)(param_1);
  }
  else {
    FUN_004a5737();
  }
  return;
}


