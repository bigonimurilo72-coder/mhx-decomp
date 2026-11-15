// FUN_08914808 @ 08914808 (size 984)

/* WARNING: Removing unreachable block (ram,0x08914ac0) */
/* WARNING: Removing unreachable block (ram,0x0891498c) */

int FUN_08914808(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5,int param_6)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_40;
  uint local_38;
  int local_34;
  
  local_40 = 1;
  local_34 = 1;
  local_38 = 0;
  *(undefined1 *)(param_1 + 6) = 1;
  iVar4 = param_1[0x34];
  iVar5 = 0;
  do {
    param_1[0x34] = iVar4 + 1;
    sceKernelPowerTick(6);
    iVar4 = sceDisplayGetVcount();
    FUN_08915054(&DAT_08a31ec8);
    iVar1 = FUN_08912c4c(param_1,0);
    iVar3 = param_1[0x32];
    if ((param_1[0x1e] == 10) || (param_1[0x1e] == 1)) {
      iVar3 = iVar3 + -0x1000;
      param_1[0x32] = iVar3;
    }
    if (iVar3 < 1) {
      *(undefined1 *)(param_1 + 0x31) = 1;
      sceMpegAvcDecodeFlush(param_2);
      if (*param_1 != 1) {
        *(undefined1 *)(param_1 + 6) = 0;
        return iVar1;
      }
      FUN_0891285c(param_1,param_5[1]);
      *(undefined1 *)(param_1 + 6) = 0;
      return iVar1;
    }
    if (local_34 == 0) {
      if ((*(char *)((int)param_1 + 0xc5) == '\0') && (*param_1 == 1)) {
        sceKernelSetEventFlag(*(undefined4 *)(param_5[1] + 4),1);
        *(undefined1 *)((int)param_1 + 0xc5) = 1;
      }
      iVar1 = FUN_08912c4c(param_1,1);
    }
    else {
      local_34 = FUN_089125ac(param_5,param_3,param_6,iVar5);
    }
    if (local_38 != 0) {
      if (local_38 < 2) {
        iVar1 = FUN_089133d8(param_1,param_2,param_5);
        if (iVar1 < 0) {
          iVar4 = *param_1;
          goto LAB_08914b98;
        }
        if (iVar1 == 0) {
          local_38 = 2;
        }
      }
      else if ((local_38 < 3) && (iVar3 = FUN_089139a0(param_1,*param_5), iVar3 == 0)) {
        *(undefined1 *)(param_1 + 6) = 0;
        return iVar1;
      }
      goto LAB_08914b10;
    }
    if (iVar5 == param_6) {
      iVar1 = sceMpegRingbufferAvailableSize(param_3);
      if (iVar1 != 0x640) {
        cVar2 = *(char *)((int)param_1 + 0xc6);
        goto LAB_089149d8;
      }
      iVar1 = *param_1;
LAB_089149e4:
      if (iVar1 == 1) {
        FUN_0891285c(param_1,param_5[1]);
      }
      local_38 = 1;
    }
    else {
      cVar2 = *(char *)((int)param_1 + 0xc6);
LAB_089149d8:
      if (cVar2 != '\0') {
        iVar1 = *param_1;
        goto LAB_089149e4;
      }
      while (iVar5 < param_6) {
        iVar1 = FUN_08912e40(param_1,param_3);
        if (-1 < iVar1) {
          iVar5 = iVar5 + iVar1 * 0x800;
          break;
        }
        FUN_089226a4(&DAT_08a324a8,1);
      }
      if (*param_1 == 1) {
        iVar1 = FUN_08913144(param_1,param_2,param_4,param_5,local_40);
        if (-1 < iVar1) {
          local_40 = 0;
          goto LAB_08914a88;
        }
        if (iVar1 == -0x7f9e7fff) goto LAB_08914a88;
LAB_08914b90:
        iVar4 = *param_1;
LAB_08914b98:
        if (iVar4 != 1) {
          *(undefined1 *)(param_1 + 6) = 0;
          return iVar1;
        }
        FUN_0891285c(param_1,param_5[1]);
        *(undefined1 *)(param_1 + 6) = 0;
        return iVar1;
      }
LAB_08914a88:
      iVar1 = FUN_08913268(param_1,param_2,param_4,param_5);
      if (iVar1 < 0) {
        if (iVar1 != -0x7f9e7fff) goto LAB_08914b90;
        *(undefined1 *)((int)param_1 + 0xc6) = 1;
      }
    }
LAB_08914b10:
    if (local_34 == 0) {
      while (iVar1 = sceDisplayGetVcount(), iVar1 < iVar4 + 1) {
        if (iVar5 < param_6) {
          iVar1 = FUN_08912e40(param_1,param_3);
          if (0 < iVar1) {
            iVar5 = iVar5 + iVar1 * 0x800;
          }
        }
        else {
          sceDisplayWaitVblankStart(param_1);
        }
      }
      FUN_089139b0(param_1,param_5);
    }
    FUN_089226a4(&DAT_08a324a8,1);
    iVar4 = param_1[0x34];
  } while( true );
}

