// FUN_088a4f54 @ 088a4f54 (size 1680)

/* WARNING: Removing unreachable block (ram,0x088a5124) */

void FUN_088a4f54(int param_1)

{
  byte bVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  float fVar7;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if (*(char *)(param_1 + 0x26) != '\0') {
    fVar7 = *(float *)(param_1 + 0x14) - DAT_089ef680;
    *(float *)(param_1 + 0x14) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      bVar3 = (int)fVar7 == 0;
    }
    else {
      bVar3 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar3) {
      *(undefined4 *)(param_1 + 0x14) = 0x40c00000;
      iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),7);
      sVar2 = *(short *)(param_1 + 0x66);
      if (sVar2 == -0x4000) {
        local_50 = *(float *)(iVar4 + 0x30) - 5.0;
      }
      else {
        local_50 = *(float *)(iVar4 + 0x30) + 5.0;
      }
      local_48 = *(undefined4 *)(iVar4 + 0x38);
      if (*(char *)(param_1 + 0x27) == '\0') {
        if (*(float *)(param_1 + 0xa8) + 40.0 < *(float *)(param_1 + 0x30)) {
          local_4c = *(float *)(iVar4 + 0x34) - 5.0;
          FUN_0894d068(0xdb,&local_50,sVar2);
          iVar4 = *(int *)(param_1 + 0x74);
        }
        else {
          iVar4 = *(int *)(param_1 + 0x74);
        }
      }
      else if (*(char *)(param_1 + 0x27) == '\x02') {
        if (*(float *)(param_1 + 0xa8) + 30.0 < *(float *)(param_1 + 0x30)) {
          local_4c = *(float *)(iVar4 + 0x34) + 5.0;
          FUN_0894d068(0xdd,&local_50,sVar2);
          goto LAB_088a50c0;
        }
        iVar4 = *(int *)(param_1 + 0x74);
      }
      else {
        iVar4 = *(int *)(param_1 + 0x74);
      }
    }
    else {
LAB_088a50c0:
      iVar4 = *(int *)(param_1 + 0x74);
    }
    if ((iVar4 != 0) && (*(int *)(param_1 + 0x84) == *(int *)(iVar4 + 8))) {
      iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
      *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x120) = *(undefined4 *)(iVar4 + 0x30);
      *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x124) = *(undefined4 *)(iVar4 + 0x34);
      *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x128) = *(undefined4 *)(iVar4 + 0x38);
    }
    FUN_088041b4(param_1);
  }
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar7;
      if (fVar7 < 2.1474836e+09) {
        bVar3 = (int)fVar7 == 0;
      }
      else {
        bVar3 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar3) {
        uVar5 = FUN_08922efc(&DAT_08a27878);
        FUN_08804544(param_1,uVar5 % 3 + 0x30098);
        *(undefined1 *)(param_1 + 0x6c) = 1;
        *(undefined1 *)(param_1 + 0x31d) = 1;
        iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
        local_44 = *(undefined4 *)(iVar4 + 0x30);
        local_40 = *(undefined4 *)(iVar4 + 0x34);
        local_3c = *(undefined4 *)(iVar4 + 0x38);
        iVar4 = FUN_0894d068(0xda,&local_44,*(undefined2 *)(param_1 + 0x66));
        *(int *)(param_1 + 0x74) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar4 + 8);
        }
        *(undefined4 *)(param_1 + 0x14) = 0x40c00000;
        FUN_0880701c(param_1,0x21,0,0);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        *(float *)(param_1 + 0x2c) = *(float *)(DAT_08a27a00 + 0x2c) + 40.0;
      }
      else {
        *(float *)(param_1 + 0x2c) = *(float *)(DAT_08a27a00 + 0x2c) - 40.0;
      }
    }
    else {
      fVar7 = *(float *)(param_1 + 0x48);
      if (fVar7 < 0.0) {
        fVar7 = -fVar7;
      }
      if (fVar7 < 4.5) {
        FUN_0880701c(param_1,0x22,1,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
  }
  else if (bVar1 < 3) {
    if (*(char *)(param_1 + 0x82) == '\0') {
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        if (0.0 <= *(float *)(param_1 + 0x44)) {
          *(undefined1 *)(param_1 + 0x82) = 1;
          *(float *)(param_1 + 0x50) = -*(float *)(param_1 + 0x50);
LAB_088a5424:
          cVar6 = *(char *)(param_1 + 0xdb);
        }
        else {
          cVar6 = *(char *)(param_1 + 0xdb);
        }
      }
      else {
        if (*(float *)(param_1 + 0x44) <= 0.0) {
          *(undefined1 *)(param_1 + 0x82) = 1;
          *(float *)(param_1 + 0x50) = -*(float *)(param_1 + 0x50);
          goto LAB_088a5424;
        }
        cVar6 = *(char *)(param_1 + 0xdb);
      }
    }
    else if (*(char *)(param_1 + 0x82) == '\x01') {
      if (0.0 <= *(float *)(param_1 + 0x48)) {
        fVar7 = *(float *)(param_1 + 0x2c);
        if (*(float *)(param_1 + 0xac) - 140.0 < fVar7) {
          if (fVar7 < *(float *)(param_1 + 0xac) + 140.0) {
            local_34 = *(undefined4 *)(param_1 + 0xa8);
            local_30 = *(undefined4 *)(param_1 + 0x34);
            local_38 = fVar7;
            FUN_0894d068(0xde,&local_38,*(undefined2 *)(param_1 + 0x66));
            iVar4 = *(int *)(param_1 + 0x74);
          }
          else {
            iVar4 = *(int *)(param_1 + 0x74);
          }
        }
        else {
          iVar4 = *(int *)(param_1 + 0x74);
        }
        if (iVar4 == 0) {
          cVar6 = *(char *)(param_1 + 0x27);
        }
        else if (*(int *)(param_1 + 0x84) == *(int *)(iVar4 + 8)) {
          (**(code **)(*(int *)(iVar4 + 0xb0) + 0xc))
                    (iVar4 + *(short *)(*(int *)(iVar4 + 0xb0) + 8),3);
          cVar6 = *(char *)(param_1 + 0x27);
        }
        else {
          cVar6 = *(char *)(param_1 + 0x27);
        }
        *(char *)(param_1 + 0x27) = cVar6 + '\x01';
        *(char *)(param_1 + 0x82) = *(char *)(param_1 + 0x82) + '\x01';
        goto LAB_088a5424;
      }
      cVar6 = *(char *)(param_1 + 0xdb);
    }
    else {
      cVar6 = *(char *)(param_1 + 0xdb);
    }
    if (cVar6 == '\0') {
      fVar7 = *(float *)(param_1 + 0x18);
      goto LAB_088a5548;
    }
    iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
    local_2c = *(undefined4 *)(iVar4 + 0x30);
    local_28 = *(undefined4 *)(iVar4 + 0x34);
    local_24 = *(undefined4 *)(iVar4 + 0x38);
    iVar4 = FUN_0894d068(0xdc,&local_2c,*(undefined2 *)(param_1 + 0x66));
    *(int *)(param_1 + 0x74) = iVar4;
    if (iVar4 != 0) {
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar4 + 8);
    }
    FUN_0880701c(param_1,0x23,0,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
  }
  else {
    if (3 < bVar1) {
      fVar7 = *(float *)(param_1 + 0x18);
      goto LAB_088a5548;
    }
    if (*(float *)(param_1 + 0x30) <= *(float *)(param_1 + 0xa8) + 120.0) {
      fVar7 = *(float *)(param_1 + 0x18);
      goto LAB_088a5548;
    }
    *(undefined1 *)(param_1 + 0x31d) = 0;
    iVar4 = *(int *)(param_1 + 0x74);
    *(undefined1 *)(param_1 + 0x6c) = 0;
    if (iVar4 == 0) {
LAB_088a5504:
      cVar6 = *(char *)(param_1 + 0x73);
    }
    else {
      if (*(int *)(param_1 + 0x84) == *(int *)(iVar4 + 8)) {
        (**(code **)(*(int *)(iVar4 + 0xb0) + 0xc))
                  (iVar4 + *(short *)(*(int *)(iVar4 + 0xb0) + 8),3);
        goto LAB_088a5504;
      }
      cVar6 = *(char *)(param_1 + 0x73);
    }
    *(char *)(param_1 + 0x73) = cVar6 + -1;
    if ((*(char *)(param_1 + 0x73) == '\0') || (*(short *)(DAT_08a27a00 + 0x314) == 0)) {
      FUN_088a3394(param_1);
      fVar7 = *(float *)(param_1 + 0x18);
      goto LAB_088a5548;
    }
    FUN_088a354c(param_1);
  }
  fVar7 = *(float *)(param_1 + 0x18);
LAB_088a5548:
  fVar7 = fVar7 - DAT_089ef680;
  *(float *)(param_1 + 0x18) = fVar7;
  if (fVar7 < 2.1474836e+09) {
    bVar3 = (int)fVar7 == 0;
  }
  else {
    bVar3 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar3) {
    *(undefined4 *)(param_1 + 0x18) = 0x41f00000;
    if (*(char *)(param_1 + 0x82) == '\0') {
      FUN_08804544(param_1,0x3008c);
    }
    else {
      FUN_08804544(param_1,0x3008d);
    }
  }
  return;
}

