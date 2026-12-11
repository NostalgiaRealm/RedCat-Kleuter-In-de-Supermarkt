
/* ==== FUN_004f9529 @ 004f9529 ==== 
 * signature: ushort __stdcall FUN_004f9529(int param_1, undefined4 param_2)
 * body: 004f9529-004f9725
 */

ushort FUN_004f9529(int param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 unaff_EBP;
  undefined4 *in_stack_0000001c;
  int local_30 [7];
  int local_14;
  short *local_c;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  *(undefined2 *)(in_stack_0000001c + 1) = 0xffff;
  *in_stack_0000001c = param_2;
  uVar4 = FUN_004169b7(0);
  *(undefined4 *)((int)in_stack_0000001c + 6) = uVar4;
  in_stack_0000001c[4] = 0;
  in_stack_0000001c[5] = 0;
  uVar3 = FUN_004df705(param_2,(short *)&DAT_00532b3a);
  if ((char)uVar3 != '\0') {
    local_6 = 0x7d;
    local_c = (short *)(param_1 + 0x1f30);
    pcVar7 = (char *)(param_1 + 0x1b60);
    do {
      if ((short)local_6 < 0x80) {
        bVar2 = (*(uint *)(&stack0x0000000c + ((short)(local_6 & 0xffe7) >> 3)) &
                1 << ((byte)local_6 & 0x1f)) != 0;
      }
      else {
        bVar2 = false;
      }
      if ((((bVar2) && (*pcVar7 != '\0')) &&
          (uVar3 = FUN_004df705(param_2,local_c), (char)uVar3 != '\0')) &&
         ((cVar1 = FUN_004be7ed(pcVar7), cVar1 != '\x01' ||
          (bVar2 = FUN_004f94cd(*(undefined4 *)(pcVar7 + 4),local_c,(byte)pcVar7[1] & 0x3f,param_2,
                                (byte)pcVar7[1] >> 7), !bVar2)))) {
        if ((short)local_6 < 0x80) {
          bVar2 = (*(uint *)(((short)(local_6 & 0xffe7) >> 3) + 0x548a + param_1) &
                  1 << ((byte)local_6 & 0x1f)) != 0;
        }
        else {
          bVar2 = false;
        }
        if (!bVar2) {
LAB_004f9683:
          if (*pcVar7 == '\x10') {
            if (*(char *)(param_1 + 0x5f2b) == '\0') {
              piVar6 = *(int **)(param_1 + 8);
            }
            else {
              piVar6 = *(int **)(param_1 + 0xc);
            }
            uVar5 = FUN_004e9093(piVar6,*(int *)(pcVar7 + 8));
            if ((short)local_6 < 0x80) {
              local_c = (short *)(1 << ((byte)local_6 & 0x1f));
              bVar2 = (*(uint *)(((short)(local_6 & 0xffe7) >> 3) + 0x511e + param_1) &
                      (uint)local_c) != 0;
            }
            else {
              bVar2 = false;
            }
            if (((bVar2) && (uVar5 == 0)) &&
               ((piVar6 = (int *)FUN_00417827(*(undefined4 *)(pcVar7 + 4)), piVar6 != (int *)0x0 &&
                (((int *)*piVar6 == (int *)0x0 || (*(int *)(*(int *)*piVar6 + 4) == 0)))))) {
              FUN_00432631(local_6,0x11,(int)in_stack_0000001c,param_1,local_30);
            }
            *(undefined4 *)((int)in_stack_0000001c + 6) = *(undefined4 *)(pcVar7 + 4);
          }
          *(ushort *)(in_stack_0000001c + 1) = local_6;
          return local_6;
        }
        local_14 = 0;
        FUN_00432631(local_6,0x16,(int)&param_2,param_1,local_30);
        if (local_14 != 0) goto LAB_004f9683;
      }
      local_c = local_c + -4;
      local_6 = local_6 - 1;
      pcVar7 = pcVar7 + -0x18;
    } while (5 < (short)local_6);
  }
  return 0;
}


