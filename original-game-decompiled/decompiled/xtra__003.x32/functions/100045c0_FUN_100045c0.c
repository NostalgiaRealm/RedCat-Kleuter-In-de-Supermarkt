
/* ==== FUN_100045c0 @ 100045c0 ==== 
 * signature: undefined4 __stdcall FUN_100045c0(int param_1, int param_2)
 * body: 100045c0-10004852
 */

undefined4 FUN_100045c0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 unaff_EDI;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 local_10c;
  char local_108 [4];
  char local_104 [4];
  char acStack_100 [2];
  char cStack_fe;
  char cStack_fd;
  char cStack_fc;
  
  local_108 = *(char (*) [4])(*(int *)(param_2 + 0x18) + 8);
  local_104 = *(char (*) [4])(*(int *)(param_2 + 0x18) + 0xc);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x34))(piVar1,local_108,&local_10c);
  switch(unaff_EDI) {
  case 0:
    local_10c._2_1_ = DAT_100135e2;
    local_10c._0_1_ = (undefined1)DAT_100135e0;
    local_10c._1_1_ = DAT_100135e0._1_1_;
    break;
  case 1:
    pcVar3 = s_Memory_allocation_failure_100135c0;
LAB_10004822:
    puVar5 = &local_10c;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar5 = puVar5 + 1;
    }
    *(undefined2 *)puVar5 = *(undefined2 *)pcVar3;
    break;
  case 0xffffff84:
    pcVar3 = s_File_is_opened_write_only_10013478;
    goto LAB_10004822;
  case 0xffffff85:
    pcVar3 = s_File_is_opened_read_only_10013498;
    pcVar4 = (char *)&local_10c;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar4 = pcVar4 + 4;
    }
    *pcVar4 = *pcVar3;
    break;
  case 0xffffff86:
    pcVar3 = s_File_already_exists_100134b8;
    puVar5 = &local_10c;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar5 = puVar5 + 1;
    }
    break;
  case 0xffffff87:
    pcVar3 = s_Instance_has_an_open_file_100134d0;
    goto LAB_10004822;
  case 0xffffff88:
    pcVar3 = s_Directory_not_found_100134f0;
    puVar5 = &local_10c;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar5 = puVar5 + 1;
    }
    break;
  default:
    local_10c._0_1_ = s_Unknown_error_10013468[0];
    local_10c._1_1_ = s_Unknown_error_10013468[1];
    local_10c._2_1_ = s_Unknown_error_10013468[2];
    local_10c._3_1_ = s_Unknown_error_10013468[3];
    local_108[0] = s_Unknown_error_10013468[4];
    local_108[1] = s_Unknown_error_10013468[5];
    local_108[2] = s_Unknown_error_10013468[6];
    local_108[3] = s_Unknown_error_10013468[7];
    local_104[0] = s_Unknown_error_10013468[8];
    local_104[1] = s_Unknown_error_10013468[9];
    local_104[2] = s_Unknown_error_10013468[10];
    local_104[3] = s_Unknown_error_10013468[0xb];
    acStack_100[0] = s_Unknown_error_10013468[0xc];
    acStack_100[1] = s_Unknown_error_10013468[0xd];
    break;
  case 0xffffffbf:
    local_10c._0_1_ = s_No_disk_in_drive_10013508[0];
    local_10c._1_1_ = s_No_disk_in_drive_10013508[1];
    local_10c._2_1_ = s_No_disk_in_drive_10013508[2];
    local_10c._3_1_ = s_No_disk_in_drive_10013508[3];
    local_108[0] = s_No_disk_in_drive_10013508[4];
    local_108[1] = s_No_disk_in_drive_10013508[5];
    local_108[2] = s_No_disk_in_drive_10013508[6];
    local_108[3] = s_No_disk_in_drive_10013508[7];
    local_104[0] = s_No_disk_in_drive_10013508[8];
    local_104[1] = s_No_disk_in_drive_10013508[9];
    local_104[2] = s_No_disk_in_drive_10013508[10];
    local_104[3] = s_No_disk_in_drive_10013508[0xb];
    acStack_100[0] = s_No_disk_in_drive_10013508[0xc];
    acStack_100[1] = s_No_disk_in_drive_10013508[0xd];
    cStack_fe = s_No_disk_in_drive_10013508[0xe];
    cStack_fd = s_No_disk_in_drive_10013508[0xf];
    cStack_fc = s_No_disk_in_drive_10013508[0x10];
    break;
  case 0xffffffc8:
    local_10c._0_1_ = s_No_such_drive_1001351c[0];
    local_10c._1_1_ = s_No_such_drive_1001351c[1];
    local_10c._2_1_ = s_No_such_drive_1001351c[2];
    local_10c._3_1_ = s_No_such_drive_1001351c[3];
    local_108[0] = s_No_such_drive_1001351c[4];
    local_108[1] = s_No_such_drive_1001351c[5];
    local_108[2] = s_No_such_drive_1001351c[6];
    local_108[3] = s_No_such_drive_1001351c[7];
    local_104[0] = s_No_such_drive_1001351c[8];
    local_104[1] = s_No_such_drive_1001351c[9];
    local_104[2] = s_No_such_drive_1001351c[10];
    local_104[3] = s_No_such_drive_1001351c[0xb];
    acStack_100[0] = s_No_such_drive_1001351c[0xc];
    acStack_100[1] = s_No_such_drive_1001351c[0xd];
    break;
  case 0xffffffd5:
    local_10c._0_1_ = s_File_not_found_1001352c[0];
    local_10c._1_1_ = s_File_not_found_1001352c[1];
    local_10c._2_1_ = s_File_not_found_1001352c[2];
    local_10c._3_1_ = s_File_not_found_1001352c[3];
    local_108[0] = s_File_not_found_1001352c[4];
    local_108[1] = s_File_not_found_1001352c[5];
    local_108[2] = s_File_not_found_1001352c[6];
    local_108[3] = s_File_not_found_1001352c[7];
    local_104[0] = s_File_not_found_1001352c[8];
    local_104[1] = s_File_not_found_1001352c[9];
    local_104[2] = s_File_not_found_1001352c[10];
    local_104[3] = s_File_not_found_1001352c[0xb];
    cStack_fe = s_File_not_found_1001352c[0xe];
    acStack_100[0] = s_File_not_found_1001352c[0xc];
    acStack_100[1] = s_File_not_found_1001352c[0xd];
    break;
  case 0xffffffd6:
    pcVar3 = s_Too_many_files_open_10013540;
    puVar5 = &local_10c;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar5 = puVar5 + 1;
    }
    break;
  case 0xffffffda:
    local_10c._0_1_ = s_File_not_open_10013558[0];
    local_10c._1_1_ = s_File_not_open_10013558[1];
    local_10c._2_1_ = s_File_not_open_10013558[2];
    local_10c._3_1_ = s_File_not_open_10013558[3];
    local_108[0] = s_File_not_open_10013558[4];
    local_108[1] = s_File_not_open_10013558[5];
    local_108[2] = s_File_not_open_10013558[6];
    local_108[3] = s_File_not_open_10013558[7];
    local_104[0] = s_File_not_open_10013558[8];
    local_104[1] = s_File_not_open_10013558[9];
    local_104[2] = s_File_not_open_10013558[10];
    local_104[3] = s_File_not_open_10013558[0xb];
    acStack_100[0] = s_File_not_open_10013558[0xc];
    acStack_100[1] = s_File_not_open_10013558[0xd];
    break;
  case 0xffffffdb:
    local_10c._0_1_ = s_Bad_file_name_10013568[0];
    local_10c._1_1_ = s_Bad_file_name_10013568[1];
    local_10c._2_1_ = s_Bad_file_name_10013568[2];
    local_10c._3_1_ = s_Bad_file_name_10013568[3];
    local_108[0] = s_Bad_file_name_10013568[4];
    local_108[1] = s_Bad_file_name_10013568[5];
    local_108[2] = s_Bad_file_name_10013568[6];
    local_108[3] = s_Bad_file_name_10013568[7];
    local_104[0] = s_Bad_file_name_10013568[8];
    local_104[1] = s_Bad_file_name_10013568[9];
    local_104[2] = s_Bad_file_name_10013568[10];
    local_104[3] = s_Bad_file_name_10013568[0xb];
    acStack_100[0] = s_Bad_file_name_10013568[0xc];
    acStack_100[1] = s_Bad_file_name_10013568[0xd];
    break;
  case 0xffffffdc:
    local_10c._0_1_ = s_I_O_Error_10013578[0];
    local_10c._1_1_ = s_I_O_Error_10013578[1];
    local_10c._2_1_ = s_I_O_Error_10013578[2];
    local_10c._3_1_ = s_I_O_Error_10013578[3];
    local_108[0] = s_I_O_Error_10013578[4];
    local_108[1] = s_I_O_Error_10013578[5];
    local_108[2] = s_I_O_Error_10013578[6];
    local_108[3] = s_I_O_Error_10013578[7];
    local_104[0] = s_I_O_Error_10013578[8];
    local_104[1] = s_I_O_Error_10013578[9];
    break;
  case 0xffffffdd:
    local_10c._0_1_ = s_Volume_not_found_10013584[0];
    local_10c._1_1_ = s_Volume_not_found_10013584[1];
    local_10c._2_1_ = s_Volume_not_found_10013584[2];
    local_10c._3_1_ = s_Volume_not_found_10013584[3];
    local_108[0] = s_Volume_not_found_10013584[4];
    local_108[1] = s_Volume_not_found_10013584[5];
    local_108[2] = s_Volume_not_found_10013584[6];
    local_108[3] = s_Volume_not_found_10013584[7];
    local_104[0] = s_Volume_not_found_10013584[8];
    local_104[1] = s_Volume_not_found_10013584[9];
    local_104[2] = s_Volume_not_found_10013584[10];
    local_104[3] = s_Volume_not_found_10013584[0xb];
    acStack_100[0] = s_Volume_not_found_10013584[0xc];
    acStack_100[1] = s_Volume_not_found_10013584[0xd];
    cStack_fe = s_Volume_not_found_10013584[0xe];
    cStack_fd = s_Volume_not_found_10013584[0xf];
    cStack_fc = s_Volume_not_found_10013584[0x10];
    break;
  case 0xffffffde:
    local_10c._0_1_ = s_Volume_full_10013598[0];
    local_10c._1_1_ = s_Volume_full_10013598[1];
    local_10c._2_1_ = s_Volume_full_10013598[2];
    local_10c._3_1_ = s_Volume_full_10013598[3];
    local_108[0] = s_Volume_full_10013598[4];
    local_108[1] = s_Volume_full_10013598[5];
    local_108[2] = s_Volume_full_10013598[6];
    local_108[3] = s_Volume_full_10013598[7];
    local_104[0] = s_Volume_full_10013598[8];
    local_104[1] = s_Volume_full_10013598[9];
    local_104[2] = s_Volume_full_10013598[10];
    local_104[3] = s_Volume_full_10013598[0xb];
    break;
  case 0xffffffdf:
    pcVar3 = s_File_directory_full_100135a8;
    puVar5 = &local_10c;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar5 = puVar5 + 1;
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 100))(piVar1,&local_10c,param_2 + 0xc);
  return 0;
}


