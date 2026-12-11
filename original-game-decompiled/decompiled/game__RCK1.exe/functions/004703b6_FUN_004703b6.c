
/* ==== FUN_004703b6 @ 004703b6 ==== 
 * signature: short __stdcall FUN_004703b6(int param_1, short param_2, undefined4 param_3, undefined2 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 004703b6-00470662
 */

short FUN_004703b6(int param_1,short param_2,undefined4 param_3,undefined2 param_4,
                  undefined4 param_5,undefined4 *param_6)

{
  short sVar1;
  char cVar2;
  bool bVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_98 [35];
  int local_c;
  uint *local_8;
  
  *param_6 = 0;
  puVar7 = (undefined4 *)&DAT_00535c70;
  puVar8 = local_98;
  for (iVar6 = 0x22; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = *(undefined2 *)puVar7;
  _memset(&DAT_00535c70,0,0x8a);
  DAT_00535c72 = param_1;
  cVar2 = FUN_0046eb80();
  if (cVar2 == '\0') {
    FUN_00471cad(1);
  }
  else {
    DAT_00535cf7 = (*(byte *)(*DAT_00535d36 + 0x26) & 0x20) >> 5;
    iVar6 = *DAT_00535c78;
    *(undefined2 *)(iVar6 + 0x30) = 0xffff;
    *(undefined2 *)(iVar6 + 0x2a) = param_4;
    *(undefined4 *)(iVar6 + 0x2c) = param_5;
    *(undefined4 *)(iVar6 + 0x26) = param_3;
    *(undefined2 *)(iVar6 + 0x16) = 0xffff;
    *(undefined2 *)(iVar6 + 0x18) = 0xffff;
    if ((*(byte *)(iVar6 + 0x26) & 1) != 0) {
      *(undefined4 *)(iVar6 + 0x1a) = *(undefined4 *)(param_1 + 4);
    }
    FUN_00483a6c(DAT_00535d36,DAT_00535c78);
    if ((*(byte *)(*DAT_00535c78 + 0x26) & 0x10) != 0) {
      FUN_00470386();
    }
    DAT_00535cf9 = '\x01' - ((*(uint *)(*DAT_00535c78 + 0x26) & 0x800) == 0);
    cVar2 = '\x01' - ((*(uint *)(*DAT_00535c78 + 0x26) & 0x400) == 0);
    if (param_2 == -1) {
      FUN_0046ffda('\0','\x01');
    }
    else {
      FUN_00470267(param_2,(short)cVar2);
      if (cVar2 != '\0') {
        FUN_0046ffda('\0','\x01');
        *(byte *)(*DAT_00535c78 + 0x26) = *(byte *)(*DAT_00535c78 + 0x26) & 0xfd;
      }
LAB_004704ec:
      do {
        if (DAT_00535c70 != 0) break;
        FUN_00471d27((byte *)&local_c);
        if (local_c != 0) {
          if ((local_c == 8) && (0x2a < (int)local_8)) {
            uVar4 = FUN_00470241(param_2,(short)local_8);
            if ((char)uVar4 != '\0') {
              FUN_0046ffda('\x01','\x01');
              goto LAB_004704ec;
            }
            if (param_2 == 0x3b) {
              if (((local_8 == (uint *)0x3f) || (local_8 == (uint *)0x8d)) ||
                 (local_8 == (uint *)0x40)) {
                FUN_00471d7f(&local_c);
                break;
              }
            }
            else if (local_8 == (uint *)0x40) {
              FUN_0047018a();
              goto LAB_004704ec;
            }
            if (local_8 != (uint *)0x43) {
              if (local_8 == (uint *)0xdf) {
                iVar6 = *DAT_00535c78;
                uVar5 = FUN_0046e848(DAT_00535c90,*(short *)(iVar6 + 0x42),'\0');
                *(short *)(iVar6 + 0x42) = (short)uVar5;
              }
              else {
                if (local_8 != (uint *)0x1c6) goto LAB_004705ca;
                iVar6 = *DAT_00535c78;
                uVar5 = FUN_0046e848(DAT_00535c8c,*(short *)(iVar6 + 0x3c),'\0');
                *(short *)(iVar6 + 0x3c) = (short)uVar5;
              }
            }
          }
          else {
LAB_004705ca:
            FUN_004834fe(local_c,local_8);
            if (DAT_00535cf7 == 0) {
              FUN_00471cad(4);
            }
          }
        }
        FUN_0047170c(DAT_00535c72);
        bVar3 = FUN_004715f2(DAT_00535c72);
      } while (!bVar3);
    }
    if ((DAT_00535c70 == 0) && (FUN_0046f14f(), DAT_00535c70 == 0)) {
      *param_6 = DAT_00535c78;
      DAT_00535c78 = (int *)0x0;
    }
  }
  FUN_0046e923();
  sVar1 = DAT_00535c70;
  puVar7 = local_98;
  puVar8 = (undefined4 *)&DAT_00535c70;
  for (iVar6 = 0x22; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = *(undefined2 *)puVar7;
  return sVar1;
}


