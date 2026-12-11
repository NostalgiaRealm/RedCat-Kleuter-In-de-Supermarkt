
/* ==== FUN_10018c49 @ 10018c49 ==== 
 * signature: undefined __fastcall FUN_10018c49(undefined2 * param_1, uint param_2)
 * body: 10018c49-10018c4b
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_10018c49(undefined2 *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint *puVar3;
  byte bVar4;
  uint *in_EAX;
  byte bVar5;
  byte bVar6;
  int unaff_EBX;
  undefined4 *unaff_EDI;
  undefined2 in_ES;
  undefined2 in_CS;
  bool bVar7;
  bool bVar8;
  
  puVar3 = (uint *)*unaff_EDI;
  *param_1 = in_ES;
  (&stack0x8c941001)[(int)param_1 * 4] =
       (&stack0x8c941001)[(int)param_1 * 4] + (char)unaff_EBX + (in_EAX < puVar3);
  uVar2 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  *(undefined2 *)((int)(param_1 + 0xc64208) + (int)in_EAX) = in_CS;
  pbVar1 = &stack0x00000001 + (int)param_1 * 4;
  bVar6 = (byte)((uint)unaff_EBX >> 8);
  bVar4 = *pbVar1 + bVar6;
  bVar7 = CARRY1(*pbVar1,bVar6) || CARRY1(bVar4,CARRY4(uVar2,param_2));
  *pbVar1 = bVar4 + CARRY4(uVar2,param_2);
  pbVar1 = &stack0x00000001 + (int)param_1 * 4;
  bVar6 = (byte)(param_2 >> 8);
  bVar4 = *pbVar1 + bVar6;
  bVar8 = CARRY1(*pbVar1,bVar6) || CARRY1(bVar4,bVar7);
  *pbVar1 = bVar4 + bVar7;
  pbVar1 = &stack0x00000001 + (int)param_1 * 4;
  bVar4 = *pbVar1;
  bVar5 = (byte)((uint)param_1 >> 8);
  bVar6 = *pbVar1 + bVar5;
  *pbVar1 = bVar6 + bVar8;
  *(char *)(unaff_EBX + -0x761b71bc) =
       *(char *)(unaff_EBX + -0x761b71bc) + (char)param_1 +
       (CARRY1(bVar4,bVar5) || CARRY1(bVar6,bVar8));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


