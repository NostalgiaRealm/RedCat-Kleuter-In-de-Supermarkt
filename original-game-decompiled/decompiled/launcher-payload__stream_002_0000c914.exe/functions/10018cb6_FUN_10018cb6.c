
/* ==== FUN_10018cb6 @ 10018cb6 ==== 
 * signature: char __fastcall FUN_10018cb6(undefined2 * param_1, undefined4 param_2)
 * body: 10018cb6-10018cb7
 */

char __fastcall FUN_10018cb6(undefined2 *param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  int in_EAX;
  byte bVar4;
  int unaff_EBX;
  undefined4 *puVar5;
  undefined4 *unaff_EBP;
  undefined2 in_ES;
  byte bVar6;
  undefined4 uStack_8;
  
  puVar5 = (undefined4 *)&stack0xfffffffc;
  cVar3 = '\x0f';
  do {
    unaff_EBP = unaff_EBP + -1;
    puVar5 = puVar5 + -1;
    *puVar5 = *unaff_EBP;
    cVar3 = cVar3 + -1;
  } while ('\0' < cVar3);
  pbVar1 = (byte *)((int)param_1 + in_EAX + 0x18cdc10);
  bVar6 = *pbVar1 & 1;
  *pbVar1 = *pbVar1 >> 1 | *pbVar1 << 7;
  bVar4 = (byte)((uint)param_2 >> 8);
  bVar2 = (byte)in_EAX + bVar4;
  *param_1 = in_ES;
  *(char *)(unaff_EBX + 0x5f5e0845) =
       *(char *)(unaff_EBX + 0x5f5e0845) + (char)param_1 +
       (CARRY1((byte)in_EAX,bVar4) || CARRY1(bVar2,bVar6));
  return bVar2 + bVar6;
}


