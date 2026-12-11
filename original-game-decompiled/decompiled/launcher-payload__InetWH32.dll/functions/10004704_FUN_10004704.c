
/* ==== FUN_10004704 @ 10004704 ==== 
 * signature: undefined __cdecl FUN_10004704(int param_1)
 * body: 10004704-1000475f
 */

void __cdecl FUN_10004704(int param_1)

{
  char cVar1;
  char *lpBuffer;
  int *piVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  DWORD local_4;
  
  iVar3 = 0;
  piVar2 = &DAT_1000a3c8;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (piVar2 < &DAT_1000a440);
  if ((&DAT_1000a3c8)[iVar3 * 2] == param_1) {
    lpBuffer = *(char **)(iVar3 * 8 + 0x1000a3cc);
    uVar4 = 0xffffffff;
    pcVar5 = lpBuffer;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    WriteFile(DAT_10009ce0,lpBuffer,~uVar4 - 1,&local_4,(LPOVERLAPPED)0x0);
  }
  return;
}


