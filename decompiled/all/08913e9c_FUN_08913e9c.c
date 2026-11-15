// FUN_08913e9c @ 08913e9c (size 2412)

int FUN_08913e9c(int *param_1,char param_2,char param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  short *psVar6;
  int unaff_s4;
  undefined **ppuVar7;
  undefined1 auStack_e0 [4];
  undefined1 auStack_dc [44];
  undefined1 auStack_b0 [24];
  undefined1 auStack_98 [24];
  int local_80;
  undefined *local_7c;
  int local_78;
  int local_74;
  int local_70;
  int *local_6c;
  int local_68;
  int *local_64;
  code *local_60;
  char *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  undefined4 *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  code *local_38;
  undefined *local_34;
  undefined4 local_30;
  undefined **local_2c;
  
  param_1[9] = 0;
  local_78 = 0;
  param_1[10] = 0;
  local_80 = 0;
  local_68 = 0;
  local_70 = 0;
  local_74 = 0;
  FUN_08921d44(&DAT_08a32360);
  param_1[0x1f] = (int)param_3;
  local_34 = &DAT_089f22e0;
  FUN_08916724();
  psVar6 = (short *)(&DAT_089b5638 + param_2 * 2);
  ppuVar7 = &PTR_s_rockx_caplogo_pmf_089b5618 + param_2;
  local_7c = &DAT_08a324a8;
  local_3c = param_1 + 4;
  local_38 = FUN_08912698;
  local_40 = param_1 + 0x17;
  local_44 = param_1 + 0x2c;
  local_6c = param_1 + 0xb;
  local_4c = param_1 + 0x19;
  local_48 = &DAT_089b5648;
  local_50 = param_1 + 0x2e;
  local_54 = param_1 + 0x2f;
  local_58 = param_1 + 0x1a;
  local_5c = "soundThread";
  local_64 = param_1 + 9;
  local_60 = FUN_08912720;
LAB_08913fec:
  FUN_08912b34(param_1);
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = 1;
  iVar3 = sceMpegInit();
  param_1[0x30] = iVar3;
  if (iVar3 == 0) {
    iVar3 = sceMpegRingbufferQueryMemSize(0x640);
    param_1[0x2a] = iVar3;
    if (iVar3 < 0) {
      param_1[0x1e] = 10;
    }
    else {
      iVar3 = sceMpegQueryMemSize(0);
      param_1[0x2b] = iVar3;
      if (iVar3 < 0) {
        param_1[0x1e] = 10;
      }
      else {
        local_30 = 0x9b00000;
        local_70 = FUN_08925a60(&DAT_08a2b3d0,iVar3,0x10);
        memset(local_70,0,param_1[0x2b]);
        if (local_70 == 0) {
          param_1[0x1e] = 10;
        }
        else {
          iVar3 = sceMpegRingbufferConstruct
                            (auStack_dc,0x640,local_30,param_1[0x2a],local_38,local_3c);
          param_1[0x30] = iVar3;
          if (iVar3 == 0) {
            iVar3 = sceMpegCreate(auStack_e0,local_70,param_1[0x2b],auStack_dc,0x200,0,0);
            param_1[0x30] = iVar3;
            if (iVar3 == 0) {
              unaff_s4 = FUN_08925a60(&DAT_08a2b3d0,0x2800,0x10);
              memset(unaff_s4,0,0x2800);
              sVar2 = *psVar6;
              puVar4 = *ppuVar7;
              do {
                iVar3 = FUN_08918000(&DAT_08a32ed8,(int)sVar2,puVar4,0xffffffff);
                param_1[4] = iVar3;
                if (-1 < iVar3) {
                  iVar3 = FUN_08918108(&DAT_08a32ed8,param_1[4],
                                       *(undefined4 *)(&DAT_08a32f40 + *psVar6 * 8),0,0xffffffff);
                  iVar5 = param_1[4];
                  if (iVar3 < 0) {
                    FUN_08918214(&DAT_08a32ed8,iVar5,0xffffffff);
                    iVar5 = param_1[4];
                  }
                  iVar3 = FUN_08918198(&DAT_08a32ed8,iVar5,unaff_s4,0x2800,0xffffffff);
                  if (-1 < iVar3) goto LAB_089141b0;
                  FUN_08918214(&DAT_08a32ed8,param_1[4],0xffffffff);
                }
                FUN_089226a4(local_7c,1);
                sVar2 = *psVar6;
                puVar4 = *ppuVar7;
              } while( true );
            }
            param_1[0x1e] = 10;
          }
          else {
            param_1[0x1e] = 10;
          }
        }
      }
    }
  }
  else {
    param_1[0x1e] = 10;
  }
  goto LAB_0891470c;
LAB_089141b0:
  scePsmfQueryStreamOffset(unaff_s4,local_40);
  param_1[0x18] = param_1[0x17];
  sceMpegQueryStreamSize(unaff_s4,local_44);
  param_1[0x2d] = param_1[0x2c];
  iVar3 = scePsmfSetPsmf(local_6c,unaff_s4);
  param_1[0x30] = iVar3;
  if (iVar3 != 0) {
    param_1[0x1e] = 10;
    goto LAB_0891470c;
  }
  iVar3 = scePsmfSpecifyStreamWithStreamTypeNumber(local_6c,0,param_1[0x1b]);
  param_1[0x30] = iVar3;
  if (iVar3 != 0) {
    param_1[0x1e] = 10;
    goto LAB_0891470c;
  }
  iVar3 = scePsmfCheckEPmap(local_6c);
  param_1[0x30] = iVar3;
  if (iVar3 != 0) {
    param_1[0x1e] = 10;
    goto LAB_0891470c;
  }
  FUN_08918108(&DAT_08a32ed8,param_1[4],*(undefined4 *)(&DAT_08a32f40 + *psVar6 * 8),0,0xffffffff);
  iVar3 = sceMpegRegistStream(auStack_e0,0,param_1[0x1b]);
  param_1[7] = iVar3;
  if (iVar3 == 0) {
    param_1[0x1e] = 10;
    goto LAB_0891470c;
  }
  if (*param_1 == 1) {
    iVar3 = sceMpegRegistStream(auStack_e0,1,param_1[0x1c]);
    param_1[8] = iVar3;
    if (iVar3 == 0) {
      param_1[0x1e] = 10;
      goto LAB_0891470c;
    }
    cVar1 = (char)param_1[0x1d];
  }
  else {
    cVar1 = (char)param_1[0x1d];
  }
  iVar3 = local_48[cVar1];
  param_1[5] = iVar3;
  iVar3 = FUN_08913d74(param_1,local_6c,iVar3,local_4c);
  param_1[0x30] = iVar3;
  if (iVar3 != 0) {
    param_1[0x1e] = 10;
    goto LAB_0891470c;
  }
  param_1[0x17] = param_1[0x17] + param_1[0x19];
  param_1[0x2c] = param_1[0x2c] - param_1[0x19];
  local_68 = sceMpegMallocAvcEsBuf(auStack_e0);
  if (local_68 == 0) {
    param_1[0x1e] = 10;
    goto LAB_0891470c;
  }
  iVar3 = sceMpegInitAu(auStack_e0,local_68,auStack_b0);
  param_1[0x30] = (uint)(iVar3 != 0);
  if ((iVar3 != 0) != 0) {
    param_1[0x1e] = 10;
    goto LAB_0891470c;
  }
  if (*param_1 == 1) {
    iVar3 = sceMpegQueryAtracEsSize(auStack_e0,local_50,local_54);
    param_1[0x30] = iVar3;
    if (iVar3 != 0) {
      param_1[0x1e] = 10;
      goto LAB_0891470c;
    }
    local_74 = FUN_08925a60(&DAT_08a2b3d0,param_1[0x2e],0x40);
    memset(local_74,0,param_1[0x2e]);
    if (local_74 == 0) {
      param_1[0x1e] = 10;
      goto LAB_0891470c;
    }
    iVar3 = sceMpegInitAu(auStack_e0,local_74,auStack_98);
    param_1[0x30] = iVar3;
    if (iVar3 != 0) {
      param_1[0x1e] = 10;
      goto LAB_0891470c;
    }
  }
  iVar3 = FUN_08925a60(&DAT_08a2b3d0,0x14,0x10);
  param_1[10] = iVar3;
  memset(iVar3,0,0x14);
  if (param_1[10] == 0) {
    iVar3 = param_1[9];
  }
  else {
    FUN_08913dd4(param_1,local_6c,param_1[5],local_58);
    FUN_0891312c(param_1,param_1[10],param_1[7],auStack_b0,param_1[8],auStack_98,param_1[0x1a]);
    local_78 = FUN_08925a60(&DAT_08a2b3d0,0x28,0x10);
    memset(local_78,0,0x28);
    if (local_78 == 0) goto LAB_08914660;
    iVar3 = FUN_089135fc(param_1,local_78,0x88000,4);
    if (iVar3 < 0) {
      iVar3 = param_1[9];
    }
    else if (*param_1 == 1) {
      local_80 = FUN_08925a60(&DAT_08a2b3d0,0x2c,0x10);
      memset(local_80,0,0x2c);
      if (local_80 == 0) {
        iVar3 = param_1[9];
      }
      else {
        iVar3 = FUN_08914be8(param_1,local_80,param_1[0x2f],5);
        if (-1 < iVar3) goto LAB_089144b4;
        iVar3 = param_1[9];
      }
    }
    else {
LAB_089144b4:
      iVar3 = FUN_08925a60(&DAT_08a2b3d0,0x20,0x10);
      param_1[9] = iVar3;
      memset(iVar3,0,0x20);
      if (param_1[9] == 0) {
LAB_08914660:
        iVar3 = param_1[9];
      }
      else {
        iVar3 = FUN_08912ea4(param_1,param_1[9],local_78,local_80,6);
        if (iVar3 < 0) {
          iVar3 = param_1[9];
        }
        else {
          if (*param_1 == 1) {
            iVar3 = sceKernelCreateThread(local_5c,local_60,0x3d,0x800,0,0);
            param_1[1] = iVar3;
            iVar3 = param_1[4];
          }
          else {
            iVar3 = param_1[4];
          }
          param_1[0x1e] = 0;
          FUN_08918108(&DAT_08a32ed8,iVar3,param_1[0x17],1,0xffffffff);
          FUN_08913848(param_1,local_78);
          if (*param_1 == 1) {
            FUN_08913b30(param_1,local_80);
            iVar3 = param_1[9];
          }
          else {
            iVar3 = param_1[9];
          }
          FUN_08913078(param_1,iVar3);
          FUN_08913e8c(param_1,param_1[9],param_1[0x1a]);
          if (*param_1 == 1) {
            sceKernelStartThread(param_1[1],4,local_64);
            iVar3 = param_1[10];
          }
          else {
            iVar3 = param_1[10];
          }
          iVar3 = FUN_08914808(param_1,auStack_e0,auStack_dc,iVar3,param_1[9],param_1[0x2c]);
          param_1[0x30] = iVar3;
          if (iVar3 == 0) {
            if (*param_1 == 1) {
              sceKernelWaitThreadEnd(param_1[1],0);
              iVar3 = *param_1;
            }
            else {
              iVar3 = *param_1;
            }
          }
          else if (param_1[0x30] < 0) {
            iVar3 = *param_1;
          }
          else if (param_1[0x1e] == 1) {
            if (*param_1 == 1) {
              sceKernelWaitThreadEnd(param_1[1],0);
            }
            iVar3 = sceMpegFlushAllStream(auStack_e0);
            if (iVar3 == 0) {
              param_1[0x1e] = 0;
              iVar3 = FUN_08912b98(param_1);
              if (iVar3 == 0) goto LAB_08913fec;
              param_1[0x1e] = 10;
              goto LAB_0891470c;
            }
            iVar3 = *param_1;
          }
          else {
            iVar3 = *param_1;
          }
          if (iVar3 == 1) {
            sceKernelWaitThreadEnd(param_1[1],0);
            sceKernelDeleteThread(param_1[1]);
            goto LAB_08914660;
          }
          iVar3 = param_1[9];
        }
      }
    }
  }
  if (iVar3 != 0) {
    FUN_08912f6c(param_1,iVar3);
    FUN_08925a7c(&DAT_08a2b3d0,param_1[9]);
    param_1[9] = 0;
  }
  iVar3 = local_80;
  if (local_80 != 0) {
    local_2c = ppuVar7;
    FUN_08913b74(param_1,local_80);
    FUN_08925a7c(&DAT_08a2b3d0,iVar3);
    local_80 = 0;
    ppuVar7 = local_2c;
  }
  iVar3 = local_78;
  if (local_78 == 0) {
    iVar3 = param_1[10];
  }
  else {
    local_2c = ppuVar7;
    FUN_0891388c(param_1,local_78);
    FUN_08925a7c(&DAT_08a2b3d0,iVar3);
    local_80 = 0;
    iVar3 = param_1[10];
    ppuVar7 = local_2c;
  }
  if (iVar3 != 0) {
    FUN_08925a7c(&DAT_08a2b3d0,iVar3);
    param_1[10] = 0;
  }
LAB_0891470c:
  if ((*param_1 == 1) && (local_74 != 0)) {
    FUN_08925a7c(&DAT_08a2b3d0,local_74);
  }
  if (local_68 != 0) {
    sceMpegFreeAvcEsBuf(auStack_e0,local_68);
  }
  if (param_1[7] != 0) {
    sceMpegUnRegistStream(auStack_e0,param_1[7]);
  }
  if ((*param_1 == 1) && (param_1[8] != 0)) {
    sceMpegUnRegistStream(auStack_e0,param_1[8]);
  }
  sceMpegDelete(auStack_e0);
  sceMpegRingbufferDestruct(auStack_dc);
  sceMpegFinish();
  if (unaff_s4 != 0) {
    FUN_08925a7c(&DAT_08a2b3d0,unaff_s4);
  }
  if (local_70 != 0) {
    FUN_08925a7c(&DAT_08a2b3d0,local_70);
  }
  FUN_08918214(&DAT_08a32ed8,param_1[4],0xffffffff);
  if (param_1[0x1e] != 1) {
    FUN_08916740(local_34);
    return (int)(char)param_1[0x31];
  }
  goto LAB_08913fec;
}

