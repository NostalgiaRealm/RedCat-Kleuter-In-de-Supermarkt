
/* ==== FUN_004bbc66 @ 004bbc66 ==== 
 * signature: undefined __stdcall FUN_004bbc66(byte * param_1)
 * body: 004bbc66-004bbcdc
 */

void FUN_004bbc66(byte *param_1)

{
  size_t sVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  undefined4 *puVar5;
  undefined2 local_10c;
  undefined1 uStack_10a;
  undefined4 local_109;
  
  local_10c = DAT_0052b348;
  uStack_10a = DAT_0052b34a;
  puVar5 = &local_109;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  *(undefined1 *)((int)puVar5 + 2) = 0;
  sVar4 = 1;
  while( true ) {
    if (*param_1 == 0xff) {
      sVar1 = _strlen((char *)(param_1 + 1));
    }
    else {
      sVar1 = (size_t)*param_1;
    }
    if ((int)sVar1 < (int)sVar4) break;
    sVar3 = sVar4;
    if (param_1[sVar4] == 0x26) {
      sVar3 = sVar4 + 1;
      FUN_004b9ec0((byte *)&local_10c,sVar4,param_1,0x104);
    }
    sVar4 = sVar3 + 1;
  }
  return;
}


