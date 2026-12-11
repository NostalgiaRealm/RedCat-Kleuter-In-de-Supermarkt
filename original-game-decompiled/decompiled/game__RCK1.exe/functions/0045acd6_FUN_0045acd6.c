
/* ==== FUN_0045acd6 @ 0045acd6 ==== 
 * signature: undefined __stdcall FUN_0045acd6(void)
 * body: 0045acd6-0045aee9
 */

void FUN_0045acd6(void)

{
  uint local_c;
  undefined2 local_6;
  
  if (*(int **)((int)DAT_0052e5d8 + 0x66) == (int *)0x0) {
    *(undefined1 *)((int)DAT_0052e5d8 + 0x4d) = 0;
    *(undefined1 *)((int)DAT_0052e5d8 + 0x4e) = 1;
    *(undefined1 *)(DAT_0052e5d8 + 0x14) = 0;
    *(undefined1 *)((int)DAT_0052e5d8 + 0x51) = 0;
    *(undefined1 *)((int)DAT_0052e5d8 + 0x56) = 0;
    *(undefined1 *)((int)DAT_0052e5d8 + 0x55) = 0;
  }
  else {
    if (*(short *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x140 + *DAT_0052b1c0) <
        0x4b8) {
      FUN_004fd1af(*(int **)((int)DAT_0052e5d8 + 0x66),4,&local_6,2);
      *(undefined2 *)(*(int *)*DAT_0052e5d8 + 0x22) = local_6;
    }
    local_c = *(uint *)(**(int **)((int)DAT_0052e5d8 + 0x66) + 0xc);
    *(undefined1 *)((int)DAT_0052e5d8 + 0x4e) = 0;
    *(char *)((int)DAT_0052e5d8 + 0x4d) = (char)((local_c & 0x40) >> 6);
    if (*(short *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x140 + *DAT_0052b1c0) <
        0x407) {
      FUN_004bef80(&local_c,8,'\x01');
      FUN_004bef80(&local_c,7,'\x01');
      *(uint *)(**(int **)((int)DAT_0052e5d8 + 0x66) + 0xc) = local_c;
    }
    *(char *)((int)DAT_0052e5d8 + 0x4f) = '\x01' - ((local_c & 0x100) == 0);
    *(char *)(DAT_0052e5d8 + 0x14) = '\x01' - ((local_c & 0x200) == 0);
    *(char *)((int)DAT_0052e5d8 + 0x51) = '\x01' - ((local_c & 0x400) == 0);
    *(char *)((int)DAT_0052e5d8 + 0x55) = '\x01' - ((local_c & 0x2000) == 0);
    *(char *)((int)DAT_0052e5d8 + 0x56) = '\x01' - ((local_c & 0x1000) == 0);
    if (*(char *)((int)DAT_0052e5d8 + 0x56) != '\0') {
      FUN_004fd1af(*(int **)((int)DAT_0052e5d8 + 0x66),5,DAT_0052e5d8 + 0x16,2);
      FUN_004fd1af(*(int **)((int)DAT_0052e5d8 + 0x66),6,(void *)((int)DAT_0052e5d8 + 0x5a),2);
      FUN_004fd1af(*(int **)((int)DAT_0052e5d8 + 0x66),7,DAT_0052e5d8 + 0x17,2);
      FUN_00410816((undefined1 *)(DAT_0052e5d8 + 0x16));
      FUN_00410816((undefined1 *)((int)DAT_0052e5d8 + 0x5a));
      FUN_00410816((undefined1 *)(DAT_0052e5d8 + 0x17));
    }
  }
  *(undefined1 *)(DAT_0052f752 + 0x5f2a) = *(undefined1 *)((int)DAT_0052e5d8 + 0x4d);
  return;
}


