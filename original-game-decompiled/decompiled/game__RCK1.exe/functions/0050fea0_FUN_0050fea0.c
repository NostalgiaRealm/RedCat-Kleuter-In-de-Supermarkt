
/* ==== FUN_0050fea0 @ 0050fea0 ==== 
 * signature: ushort * __cdecl FUN_0050fea0(uint param_1, ushort * param_2, uint param_3)
 * body: 0050fea0-0050ffcd
 */

ushort * __cdecl FUN_0050fea0(uint param_1,ushort *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  ushort *puVar8;
  char local_10c [4];
  LPSTR local_108;
  CHAR local_104 [260];
  
  if (param_1 == 0) {
    DVar3 = GetCurrentDirectoryA(0x104,local_104);
  }
  else {
    iVar2 = __validdrive(param_1);
    if (iVar2 == 0) {
      DAT_0052cc84 = 0xf;
      DAT_0052cc80 = 0xd;
      return (ushort *)0x0;
    }
    local_10c[0] = (char)param_1 + '@';
    local_10c[1] = 0x3a;
    local_10c[2] = 0x2e;
    local_10c[3] = 0;
    DVar3 = GetFullPathNameA(local_10c,0x104,local_104,&local_108);
  }
  if ((DVar3 == 0) || (uVar4 = DVar3 + 1, 0x104 < uVar4)) {
    return (ushort *)0x0;
  }
  if (param_2 == (ushort *)0x0) {
    if ((int)uVar4 <= (int)param_3) {
      uVar4 = param_3;
    }
    param_2 = FUN_0050e1c0(uVar4);
    if (param_2 == (ushort *)0x0) {
      DAT_0052cc80 = 0xc;
      return (ushort *)0x0;
    }
  }
  else if ((int)param_3 < (int)uVar4) {
    DAT_0052cc80 = 0x22;
    return (ushort *)0x0;
  }
  uVar4 = 0xffffffff;
  pcVar6 = local_104;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  puVar8 = param_2;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)puVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    puVar8 = puVar8 + 2;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(char *)puVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    puVar8 = (ushort *)((int)puVar8 + 1);
  }
  return param_2;
}


