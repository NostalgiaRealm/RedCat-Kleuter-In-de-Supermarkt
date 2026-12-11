
/* ==== f38 @ 1001175c ==== 
 * signature: undefined4 __stdcall f38(int param_1)
 * body: 1001175c-10011869
 */

undefined4 f38(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined1 local_a04 [1024];
  CHAR local_604 [1024];
  char local_204 [256];
  char local_104 [64];
  char local_c4 [64];
  char local_84 [64];
  char local_44 [64];
  
                    /* 0x1175c  43  f38 */
  pcVar1 = FUN_10011eb0(local_204,*(char **)(param_1 + 0x20));
  pcVar1 = FUN_10011eb0(local_84,pcVar1);
  pcVar1 = FUN_10011eb0(local_104,pcVar1);
  pcVar1 = FUN_10011eb0(local_c4,pcVar1);
  FUN_10011eb0(local_44,pcVar1);
  param_1 = 0;
  local_604[0] = '\0';
  local_a04[0] = 0;
  iVar2 = FUN_1001554f(local_204,(LPCSTR)0x0,0,0,0,0,&param_1,local_a04,local_604);
  DeleteFileA(s_C___GLHTTP1_TMP_10021e50);
  if (local_84[0] != '\0') {
    FUN_10011b3b(local_84,local_604);
  }
  wsprintfA(local_204,&DAT_100219f4,iVar2);
  if (local_104[0] != '\0') {
    FUN_10011b3b(local_104,local_204);
  }
  if (local_c4[0] != '\0') {
    FUN_10011b3b(local_c4,&DAT_10024b64);
  }
  if (local_44[0] != '\0') {
    FUN_10011b3b(local_44,&DAT_10024b64);
  }
  return 0;
}


