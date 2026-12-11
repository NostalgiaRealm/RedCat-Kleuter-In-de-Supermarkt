
/* ==== _raise @ 00515e80 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 00515e80-00515f0b;00515f0f-00515fd3
 * note: Library Function - Single Match  _raise  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00515f0c-00515f0e
 */

/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 1998 Release */

int __cdecl _raise(int _SigNum)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  code *pcVar7;
  undefined4 local_4;
  
  switch(_SigNum) {
  case 2:
    puVar6 = &DAT_0052d360;
    pcVar7 = DAT_0052d360;
    break;
  default:
    return -1;
  case 4:
  case 8:
  case 0xb:
    uVar3 = siglookup(_SigNum);
    puVar6 = (undefined4 *)(uVar3 + 8);
    pcVar7 = (code *)*puVar6;
    break;
  case 0xf:
    puVar6 = &DAT_0052d36c;
    pcVar7 = DAT_0052d36c;
    break;
  case 0x15:
    puVar6 = &DAT_0052d364;
    pcVar7 = DAT_0052d364;
    break;
  case 0x16:
    puVar6 = &DAT_0052d368;
    pcVar7 = DAT_0052d368;
  }
  uVar2 = DAT_0052d6d8;
  uVar1 = DAT_0052d6d4;
  if (pcVar7 == (code *)0x1) {
    return 0;
  }
  if (pcVar7 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (uVar5 = local_4, _SigNum == 4)) {
    DAT_0052d6d8 = 0;
    uVar5 = uVar2;
    if (_SigNum == 8) {
      DAT_0052d6d4 = 0x8c;
      local_4 = uVar1;
      goto LAB_00515f4c;
    }
  }
  else {
LAB_00515f4c:
    if (_SigNum == 8) {
      if (DAT_0052d6c8 < DAT_0052d6cc + DAT_0052d6c8) {
        puVar6 = (undefined4 *)(DAT_0052d6c8 * 0xc + 0x52d658);
        iVar4 = DAT_0052d6cc;
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      goto LAB_00515f8d;
    }
  }
  *puVar6 = 0;
LAB_00515f8d:
  if (_SigNum == 8) {
    (*pcVar7)(8,DAT_0052d6d4);
  }
  else {
    (*pcVar7)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  if (_SigNum == 8) {
    DAT_0052d6d4 = local_4;
  }
  DAT_0052d6d8 = uVar5;
  return 0;
}


