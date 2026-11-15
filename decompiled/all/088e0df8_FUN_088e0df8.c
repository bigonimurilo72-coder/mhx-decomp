// FUN_088e0df8 @ 088e0df8 (size 1052)

void FUN_088e0df8(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  undefined8 uVar5;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  local_50 = *(undefined4 *)(param_1 + 0x2c);
  local_48 = *(undefined4 *)(param_1 + 0x34);
  local_4c = *(float *)(param_1 + 0x30) + 50.0;
  local_40 = 0;
  local_3c = 0;
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    local_44 = 0xc3160000;
  }
  else {
    local_44 = 0x43160000;
  }
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  iVar1 = FUN_0880d45c(param_1,&local_50,&local_44,0xfffffffb,0x10000,&local_38,0,0,0);
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_088dfce4(param_1,0);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
      *(undefined1 *)(param_1 + 0x25) = 5;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    else if (*(int *)(param_1 + 0x8c) == 0) {
      uVar2 = FUN_088058ac(param_1);
      if (uVar2 == *(ushort *)(param_1 + 0x66)) {
        uVar2 = *(uint *)(param_1 + 0x78);
        if (((uVar2 & 1) == 0) && (*(ushort *)(param_1 + 0x314) < 0x10)) {
          *(undefined1 *)(param_1 + 0x25) = 4;
          *(undefined1 *)(param_1 + 0x26) = 0;
        }
        else {
          if ((uVar2 & 2) == 0) {
            uVar5 = FUN_0898bf8c(*(undefined2 *)(param_1 + 0x314));
            iVar3 = FUN_08992f40((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),DAT_089b46d0,
                                 DAT_089b46d4);
            if (iVar3 < 0) {
              *(undefined1 *)(param_1 + 0x25) = 4;
              *(undefined1 *)(param_1 + 0x26) = 0;
              return;
            }
          }
          if ((uVar2 & 4) == 0) {
            uVar5 = FUN_0898bf8c(*(undefined2 *)(param_1 + 0x314));
            iVar3 = FUN_08992f40((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),DAT_089b46d8,
                                 DAT_089b46dc);
            if (iVar3 < 0) {
              *(undefined1 *)(param_1 + 0x25) = 4;
              *(undefined1 *)(param_1 + 0x26) = 0;
              return;
            }
          }
          if (iVar1 == 0) {
            *(undefined1 *)(param_1 + 0x25) = 2;
            *(undefined1 *)(param_1 + 0x26) = 0;
            *(undefined1 *)(param_1 + 0x27) = 0;
            *(undefined4 *)(param_1 + 0xa4) = 0;
          }
          else {
            fVar4 = (float)FUN_08926248(&local_50,&local_38);
            if (40.0 < fVar4) {
              fVar4 = *(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x2c);
              if (fVar4 < 0.0) {
                fVar4 = *(float *)(param_1 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c);
              }
              if (fVar4 < 80.0) {
                *(undefined1 *)(param_1 + 0x25) = 2;
                *(undefined1 *)(param_1 + 0x26) = 0;
                uVar2 = FUN_08922efc(&DAT_08a27878);
                uVar2 = uVar2 & 0xf;
                if (uVar2 < 6) {
                  *(undefined1 *)(param_1 + 0x27) = 1;
                  return;
                }
                if (uVar2 < 10) {
                  *(undefined1 *)(param_1 + 0x27) = 5;
                  return;
                }
                if (uVar2 < 0xc) {
                  *(undefined1 *)(param_1 + 0x27) = 0;
                  *(undefined4 *)(param_1 + 0xa4) = 0;
                  return;
                }
                *(undefined1 *)(param_1 + 0x27) = 0;
                *(undefined4 *)(param_1 + 0xa4) = 1;
                return;
              }
            }
            fVar4 = (float)FUN_08926248(&local_50,&local_38);
            if (40.0 < fVar4) {
              *(undefined1 *)(param_1 + 0x25) = 2;
              *(undefined1 *)(param_1 + 0x26) = 0;
              uVar2 = FUN_08922efc(&DAT_08a27878);
              if ((uVar2 & 0xf) < 8) {
                *(undefined1 *)(param_1 + 0x27) = 1;
              }
              else if ((uVar2 & 0xf) < 0xb) {
                *(undefined1 *)(param_1 + 0x27) = 0;
                *(undefined4 *)(param_1 + 0xa4) = 0;
              }
              else {
                *(undefined1 *)(param_1 + 0x27) = 0;
                *(undefined4 *)(param_1 + 0xa4) = 1;
              }
            }
            else {
              *(undefined1 *)(param_1 + 0x25) = 2;
              *(undefined1 *)(param_1 + 0x26) = 0;
              uVar2 = FUN_08922efc(&DAT_08a27878);
              if ((uVar2 & 0xf) < 6) {
                *(undefined1 *)(param_1 + 0x27) = 5;
              }
              else {
                *(undefined1 *)(param_1 + 0x27) = 0;
                *(undefined4 *)(param_1 + 0xa4) = 0;
              }
            }
          }
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x25) = 3;
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
    }
    else {
      iVar1 = *(int *)(param_1 + 0x7c);
      if (iVar1 < 1) {
        if (-1 < iVar1) {
          *(undefined1 *)(param_1 + 0x25) = 3;
          *(undefined1 *)(param_1 + 0x26) = 0;
          *(int *)(param_1 + 0x7c) = iVar1 + 1;
        }
      }
      else if (iVar1 < 2) {
        *(undefined1 *)(param_1 + 0x25) = 2;
        *(undefined1 *)(param_1 + 0x27) = 5;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(int *)(param_1 + 0x7c) = iVar1 + 1;
      }
      else if (iVar1 < 3) {
        *(undefined4 *)(param_1 + 0x8c) = 0;
        *(undefined4 *)(param_1 + 0x7c) = 0;
        *(undefined1 *)(param_1 + 0x25) = 1;
        *(undefined4 *)(param_1 + 0x88) = 0;
      }
    }
  }
  return;
}

