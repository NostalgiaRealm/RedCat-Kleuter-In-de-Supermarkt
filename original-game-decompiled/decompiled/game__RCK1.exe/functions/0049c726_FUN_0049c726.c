
/* ==== FUN_0049c726 @ 0049c726 ==== 
 * signature: undefined __stdcall FUN_0049c726(void)
 * body: 0049c726-0049c7ca
 */

void FUN_0049c726(void)

{
  undefined4 *puVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  byte local_214;
  byte local_213 [263];
  undefined1 local_10c [264];
  
  FUN_00505281(&local_214,0x109,0x10);
  FUN_00502caa(local_213);
  iVar5 = 0;
  FUN_004872dd(-1);
  sVar2 = *(short *)(*DAT_00535df2 + 8);
  if (0 < sVar2) {
    iVar4 = 0;
    do {
      puVar1 = (undefined4 *)(*DAT_00535df2 + 0x14 + iVar4);
      if ((((undefined4 *)*puVar1 != (undefined4 *)0x0) && (*(char *)((int)puVar1 + 0xe) != '\0'))
         && (*(short *)(puVar1 + 3) != 1)) {
        FUN_004830b6((undefined4 *)*puVar1,local_10c);
        FUN_00502caa((byte *)s______p__0052a808);
        FUN_004872dd((short)iVar5);
        cVar3 = thunk_FUN_00458ff0();
        if (cVar3 != '\0') {
          return;
        }
      }
      iVar4 = iVar4 + 0x10;
      iVar5 = iVar5 + 1;
    } while (iVar5 < sVar2);
  }
  return;
}


