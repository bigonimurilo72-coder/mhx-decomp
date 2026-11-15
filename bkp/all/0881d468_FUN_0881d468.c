// FUN_0881d468 @ 0881d468 (size 1556)

undefined4 FUN_0881d468(int param_1,char param_2)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  byte bVar10;
  char local_60 [12];
  char local_54 [8];
  char *local_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  
  FUN_0898c5f4(local_60,"  NORMAL",9);
  FUN_0898c5f4(local_54,"  HARD",7);
  FUN_0881c2a8(param_1);
  local_38 = (char *)(param_1 + 0x44);
  if (param_2 != '\0') {
    FUN_0881c434(param_1);
  }
  local_34 = local_38;
  pcVar3 = (char *)FUN_089259b8(&DAT_08a2b3d0,0x400,0x10);
  local_3c = pcVar3;
  local_40 = (char *)FUN_089259b8(&DAT_08a2b3d0,0x80,0x10);
  pcVar8 = s_CLEARED_STAGES__089ab11f;
  bVar1 = false;
  cVar6 = s_CLEARED_STAGES__089ab11f[0];
  while (cVar6 != '\0') {
    *pcVar3 = cVar6;
    pcVar8 = pcVar8 + 1;
    pcVar3 = pcVar3 + 1;
    cVar6 = *pcVar8;
  }
  if ((*(uint *)(param_1 + 0x58) & 2) == 0) {
    uVar4 = (uint)(local_34[3] != '\0');
    bVar10 = 1;
    iVar7 = 0;
    do {
      if ((local_34[4] & bVar10) != 0) {
        uVar4 = uVar4 + 1;
      }
      iVar7 = iVar7 + 1;
      bVar10 = bVar10 << 1;
    } while (iVar7 < 8);
    if ((byte)local_34[5] != 0) {
      uVar4 = (uVar4 + (byte)local_34[5]) - 1;
    }
    if ((int)uVar4 < 10) {
      if (uVar4 == 1) {
        bVar1 = true;
      }
    }
    else {
      *pcVar3 = '1';
      pcVar3 = pcVar3 + 1;
    }
    pcVar8 = pcVar3 + 1;
    *pcVar3 = (char)((int)uVar4 % 10) + '0';
  }
  else {
    *pcVar3 = 'A';
    pcVar3[1] = 'L';
    pcVar8 = pcVar3 + 3;
    pcVar3[2] = 'L';
  }
  *pcVar8 = '\r';
  pcVar8[1] = '\n';
  pcVar3 = s_LIFE_UP_S___089ab12f;
  pcVar8 = pcVar8 + 2;
  cVar6 = s_LIFE_UP_S___089ab12f[0];
  while (cVar6 != '\0') {
    *pcVar8 = cVar6;
    pcVar3 = pcVar3 + 1;
    pcVar8 = pcVar8 + 1;
    cVar6 = *pcVar3;
  }
  cVar6 = '\0';
  bVar10 = 1;
  iVar7 = 0;
  do {
    if ((local_34[6] & bVar10) != 0) {
      cVar6 = cVar6 + '\x01';
    }
    iVar7 = iVar7 + 1;
    bVar10 = bVar10 << 1;
  } while (iVar7 < 8);
  *pcVar8 = cVar6 + '0';
  pcVar8[1] = '/';
  pcVar8[2] = '8';
  if (*local_34 == '\x01') {
LAB_0881d6e0:
    pcVar8[3] = '\r';
LAB_0881d6e4:
    pcVar3 = pcVar8 + 5;
    pcVar8[4] = '\n';
  }
  else {
    if ((*(uint *)(param_1 + 0x58) & 2) != 0) {
      pcVar8[3] = '\r';
      goto LAB_0881d6e4;
    }
    if (bVar1) goto LAB_0881d6e0;
    builtin_strncpy(pcVar8 + 3,"    ",4);
    pcVar3 = pcVar8 + 7;
  }
  pcVar8 = s_SUBTANK_S___089ab13b;
  cVar6 = s_SUBTANK_S___089ab13b[0];
  while (cVar6 != '\0') {
    *pcVar3 = cVar6;
    pcVar8 = pcVar8 + 1;
    pcVar3 = pcVar3 + 1;
    cVar6 = *pcVar8;
  }
  cVar6 = '\0';
  bVar10 = 1;
  iVar7 = 0;
  do {
    if ((local_34[7] & bVar10) != 0) {
      cVar6 = cVar6 + '\x01';
    }
    iVar7 = iVar7 + 1;
    bVar10 = bVar10 << 1;
  } while (iVar7 < 4);
  *pcVar3 = cVar6 + '0';
  pcVar3[1] = '/';
  pcVar3[2] = '4';
  pcVar8 = pcVar3 + 3;
  if (*local_34 == '\0') {
    *pcVar8 = '\r';
    pcVar3[4] = '\n';
    pcVar8 = s_POWER_UP_PARTS__089ab147;
    pcVar3 = pcVar3 + 5;
    cVar6 = s_POWER_UP_PARTS__089ab147[0];
    while (cVar6 != '\0') {
      *pcVar3 = cVar6;
      pcVar8 = pcVar8 + 1;
      pcVar3 = pcVar3 + 1;
      cVar6 = *pcVar8;
    }
    bVar10 = local_34[8];
    cVar6 = (bVar10 & 0x21) != 0;
    if ((bVar10 & 2) != 0) {
      cVar6 = cVar6 + '\x01';
    }
    if ((bVar10 & 4) != 0) {
      cVar6 = cVar6 + '\x01';
    }
    if ((bVar10 & 8) != 0) {
      cVar6 = cVar6 + '\x01';
    }
    *pcVar3 = cVar6 + '0';
    pcVar3[1] = '/';
    pcVar8 = pcVar3 + 3;
    pcVar3[2] = '4';
  }
  if ((*(uint *)(param_1 + 0x58) & 2) == 0) {
    if (!bVar1) {
      *pcVar8 = '\r';
      pcVar8[1] = '\n';
      pcVar3 = *(char **)(&DAT_089ab1ec + (uint)(byte)local_34[0x20] * 4);
      pcVar8 = pcVar8 + 2;
      cVar6 = *pcVar3;
      while (cVar6 != '\0') {
        *pcVar8 = cVar6;
        pcVar3 = pcVar3 + 1;
        pcVar8 = pcVar8 + 1;
        cVar6 = *pcVar3;
      }
      *pcVar8 = ' ';
      pcVar8 = pcVar8 + 1;
      uVar4 = FUN_08922efc(&DAT_08a27878);
      pcVar3 = (&PTR_s_Defeated__089ab288)[uVar4 & 7];
      cVar6 = *pcVar3;
      if (cVar6 == '\0') {
        *pcVar8 = '\0';
      }
      else {
        do {
          *pcVar8 = cVar6;
          pcVar3 = pcVar3 + 1;
          pcVar8 = pcVar8 + 1;
          cVar6 = *pcVar3;
        } while (cVar6 != '\0');
        *pcVar8 = '\0';
      }
      uVar4 = *(uint *)(param_1 + 0x58);
      goto LAB_0881d928;
    }
    *pcVar8 = '\0';
  }
  else {
    *pcVar8 = '\0';
  }
  uVar4 = *(uint *)(param_1 + 0x58);
LAB_0881d928:
  pcVar2 = local_3c;
  pcVar3 = local_40;
  bVar1 = (uVar4 & 2) != 0;
  pcVar8 = local_40;
  if (DAT_08a27851 == '\0') {
    uVar5 = 2;
    if (bVar1) {
      uVar5 = 4;
    }
    pcVar9 = s_GAME_DATA_X_MODE_089aaa00;
    cVar6 = s_GAME_DATA_X_MODE_089aaa00[0];
  }
  else {
    uVar5 = 3;
    if (bVar1) {
      uVar5 = 5;
    }
    pcVar9 = s_GAME_DATA_VILE_MODE_089aaa12;
    cVar6 = s_GAME_DATA_VILE_MODE_089aaa12[0];
  }
  while (cVar6 != '\0') {
    *pcVar8 = cVar6;
    pcVar9 = pcVar9 + 1;
    pcVar8 = pcVar8 + 1;
    cVar6 = *pcVar9;
  }
  pcVar9 = local_54;
  if (DAT_08a27852 == '\0') {
    pcVar9 = local_60;
    local_54[0] = local_60[0];
  }
  while (local_54[0] != '\0') {
    *pcVar8 = local_54[0];
    pcVar9 = pcVar9 + 1;
    pcVar8 = pcVar8 + 1;
    local_54[0] = *pcVar9;
  }
  *pcVar8 = '\0';
  local_4c = s_Mega_Man_Maverick_Hunter_X_089aa9d8;
  local_48 = local_40;
  local_44 = local_3c;
  uVar5 = FUN_08910c7c(&DAT_08a32410,0xf,"MMMHX%04d","SAVE.DAT",local_38,0x24,&local_4c,uVar5,
                       s_NEW_GAME_DATA_089aaa37,0xffffffff,0);
  FUN_089259d4(&DAT_08a2b3d0,pcVar2);
  FUN_089259d4(&DAT_08a2b3d0,pcVar3);
  *(undefined1 *)(param_1 + 1) = 0;
  return uVar5;
}

