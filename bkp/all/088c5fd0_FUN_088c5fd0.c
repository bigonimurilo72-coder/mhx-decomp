// FUN_088c5fd0 @ 088c5fd0 (size 752)

void FUN_088c5fd0(int param_1)

{
  byte bVar1;
  short sVar2;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 auStack_60 [64];
  float local_20;
  float local_1c;
  float local_18;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x8b;
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0x109,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) != 0) {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
    *(undefined2 *)(param_1 + 0x314) = 1;
    *(undefined1 *)(param_1 + 0x31c) = 1;
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    if (DAT_08a27852 == '\0') {
      *(undefined2 *)(param_1 + 0x316) = 6;
    }
    else {
      *(undefined2 *)(param_1 + 0x316) = 8;
    }
    FUN_0880dbc0(0x40800000,0,0,0,param_1,param_1 + 0x2c4);
    bVar1 = *(byte *)(param_1 + 0x6b);
    if (bVar1 < 2) {
      if (bVar1 == 0) {
        local_80 = 0xbff00000;
        local_74 = 0x3de1e258;
        local_7c = 0xbfa00000;
        local_70 = 0x3d9696e6;
      }
      else {
        local_80 = 0x3ff00000;
        local_74 = 0xbde1e258;
        local_7c = 0xbfa00000;
        local_70 = 0x3d9696e6;
      }
    }
    else if (bVar1 < 3) {
      local_80 = 0xbff00000;
      local_74 = 0x3de1e258;
      local_7c = 0;
      local_70 = 0x3e603bcc;
    }
    else if (bVar1 < 4) {
      local_80 = 0x3ff00000;
      local_74 = 0xbde1e258;
      local_7c = 0;
      local_70 = 0x3e603bcc;
    }
    local_78 = 0;
    local_6c = 0;
    FUN_089267d8(auStack_60);
    FUN_08927e18(auStack_60,auStack_60,(short)((int)(uint)*(ushort *)(param_1 + 0x78) >> 4));
    FUN_08926668(param_1 + 0x44,auStack_60,&local_80);
    FUN_08926668(param_1 + 0x50,auStack_60,&local_74);
    local_20 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x44);
    local_1c = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x48);
    local_18 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x4c);
    sVar2 = FUN_08805448(param_1 + 0x2c,&local_20);
    *(short *)(param_1 + 0x78) = sVar2;
    *(float *)(*(int *)(param_1 + 0xcc) + 0x1c) =
         ((float)(ushort)(sVar2 + 0x4000) * 3.1415927 * 3.0517578e-05 * 180.0) / 3.1415927;
    *(undefined4 *)(param_1 + 0x10) = 0x41800000;
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

