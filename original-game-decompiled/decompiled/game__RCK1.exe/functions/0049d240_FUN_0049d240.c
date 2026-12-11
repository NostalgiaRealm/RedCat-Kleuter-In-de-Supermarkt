
/* ==== FUN_0049d240 @ 0049d240 ==== 
 * signature: undefined __stdcall FUN_0049d240(undefined1 * param_1, byte * param_2, int param_3, byte param_4)
 * body: 0049d240-0049d2a0
 */

void FUN_0049d240(undefined1 *param_1,byte *param_2,int param_3,byte param_4)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  short sVar4;
  char cVar5;
  
  if (DAT_00537b1e != 0) {
    bVar3 = param_4 & 7;
    cVar5 = bVar3 + 1;
    uVar2 = (uint)(byte)(*param_2 >> bVar3 | *param_2 << 8 - bVar3) << 8;
    sVar4 = DAT_00537b1e;
    while( true ) {
      cVar1 = (char)(uVar2 >> 8);
      *param_1 = *(undefined1 *)(param_3 + (uVar2 >> 8 & 1));
      sVar4 = sVar4 + -1;
      if (sVar4 == 0) break;
      param_1 = param_1 + 1;
      uVar2 = (uint)(byte)(cVar1 << 1 | cVar1 < '\0') << 8;
      cVar5 = cVar5 + -1;
      if (cVar5 == '\0') {
        param_2 = param_2 + 1;
        cVar5 = '\b';
        uVar2 = (uint)(byte)(*param_2 << 1 | (char)*param_2 < '\0') << 8;
      }
    }
  }
  return;
}


