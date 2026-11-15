// FUN_0893c7a8 @ 0893c7a8 (size 1164)

void FUN_0893c7a8(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  
  iVar5 = *(int *)(param_1 + 0x70);
  if (iVar5 != 0) {
    if (*(int *)(param_1 + 0x74) != *(int *)(iVar5 + 8)) {
      cVar1 = *(char *)(param_1 + 0x25);
      goto LAB_0893c820;
    }
    *(undefined1 *)(param_1 + 0x31e) = *(undefined1 *)(iVar5 + 0x31e);
    *(undefined2 *)(param_1 + 0x374) = *(undefined2 *)(iVar5 + 0x354);
    *(undefined2 *)(param_1 + 0x314) = *(undefined2 *)(iVar5 + 0x314);
    if (*(int *)(param_1 + 0x74) != *(int *)(iVar5 + 8)) {
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(undefined1 *)(param_1 + 0x31e) = 0;
      *(undefined1 *)(param_1 + 0x24) = 2;
      return;
    }
  }
  cVar1 = *(char *)(param_1 + 0x25);
LAB_0893c820:
  if (cVar1 == '\x14') {
    if (*(short *)(param_1 + 0x314) == 0) {
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  else if (cVar1 == '\n') {
    if (*(ushort *)(param_1 + 0x314) < 0x21) {
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
      FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
      uVar4 = 0;
      do {
        iVar3 = FUN_0880abc0(0x380);
        iVar5 = 0;
        if (iVar3 != 0) {
          FUN_0880ad38(iVar3);
          *(undefined **)(iVar3 + 0xb0) = &DAT_089ce8e8;
          iVar5 = iVar3;
        }
        if (iVar5 != 0) {
          *(undefined1 *)(iVar5 + 0x68) = 3;
          *(undefined1 *)(iVar5 + 0x69) = 0x1c;
          *(byte *)(iVar5 + 0x6a) = ((byte)uVar4 & 1) + 2;
          *(byte *)(iVar5 + 0x6b) = (byte)uVar4 | 0x10;
          *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
          if (*(char *)(param_1 + 0x6a) == '\0') {
            *(float *)(iVar5 + 0x30) = *(float *)(param_1 + 0x30) + 30.0;
            uVar6 = *(undefined4 *)(param_1 + 0x34);
          }
          else {
            *(float *)(iVar5 + 0x30) = *(float *)(param_1 + 0x30) + 20.0;
            uVar6 = *(undefined4 *)(param_1 + 0x34);
          }
          *(undefined4 *)(iVar5 + 0x34) = uVar6;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 8);
      local_40 = *(undefined4 *)(param_1 + 0x2c);
      local_38 = *(undefined4 *)(param_1 + 0x34);
      if (*(char *)(param_1 + 0x6a) == '\0') {
        local_3c = *(float *)(param_1 + 0x30) + 30.0;
      }
      else {
        local_3c = *(float *)(param_1 + 0x30) + 20.0;
      }
      FUN_0894dd34(0x8c,&local_40,0);
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x3fc00000;
      DAT_08a27918 = 0x40c00000;
      FUN_08804544(param_1,0x10049);
      *(undefined1 *)(param_1 + 0x25) = 0x14;
      iVar5 = *(int *)(param_1 + 0x70);
    }
  }
  else if ((cVar1 == '\0') && (*(ushort *)(param_1 + 0x314) < 0x41)) {
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
    uVar4 = 0;
    do {
      iVar3 = FUN_0880abc0(0x380);
      iVar5 = 0;
      if (iVar3 != 0) {
        FUN_0880ad38(iVar3);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089ce8e8;
        iVar5 = iVar3;
      }
      if (iVar5 != 0) {
        *(undefined1 *)(iVar5 + 0x68) = 3;
        *(undefined1 *)(iVar5 + 0x69) = 0x1c;
        *(byte *)(iVar5 + 0x6a) = ((byte)uVar4 & 1) + 2;
        *(byte *)(iVar5 + 0x6b) = (byte)uVar4;
        *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        if (*(char *)(param_1 + 0x6a) == '\0') {
          *(float *)(iVar5 + 0x30) = *(float *)(param_1 + 0x30) + 30.0;
          uVar6 = *(undefined4 *)(param_1 + 0x34);
        }
        else {
          *(float *)(iVar5 + 0x30) = *(float *)(param_1 + 0x30) + 20.0;
          uVar6 = *(undefined4 *)(param_1 + 0x34);
        }
        *(undefined4 *)(iVar5 + 0x34) = uVar6;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 8);
    local_40 = *(undefined4 *)(param_1 + 0x2c);
    local_38 = *(undefined4 *)(param_1 + 0x34);
    if (*(char *)(param_1 + 0x6a) == '\0') {
      local_3c = *(float *)(param_1 + 0x30) + 30.0;
    }
    else {
      local_3c = *(float *)(param_1 + 0x30) + 20.0;
    }
    FUN_0894dd34(0x8c,&local_40,0);
    DAT_08a27910 = 0;
    DAT_08a27914 = 0x3fc00000;
    DAT_08a27918 = 0x40c00000;
    FUN_08804544(param_1,0x10049);
    *(undefined1 *)(param_1 + 0x25) = 10;
    iVar5 = *(int *)(param_1 + 0x70);
  }
  if (iVar5 == 0) {
    bVar2 = *(byte *)(param_1 + 0x6b);
  }
  else {
    if (*(int *)(param_1 + 0x74) == *(int *)(iVar5 + 8)) {
      iVar5 = FUN_088041e8(0x41f00000,param_1);
      if (iVar5 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x94) = 1;
      }
      else {
        *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x94) = 0;
      }
    }
    bVar2 = *(byte *)(param_1 + 0x6b);
  }
  if ((bVar2 & 1) == 0) {
    uVar6 = FUN_088044dc(param_1);
    iVar5 = FUN_088041e8(uVar6,param_1);
    if (iVar5 != 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  return;
}

