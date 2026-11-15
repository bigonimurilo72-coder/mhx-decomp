// FUN_08880ab8 @ 08880ab8 (size 1808)

void FUN_08880ab8(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  short *psVar8;
  code *pcVar9;
  float fVar10;
  float local_30;
  float local_2c;
  undefined4 local_28;
  
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  if (*(int *)(param_1 + 0xa4) != 0) {
    if (*(int *)(param_1 + 0xa0) != *(int *)(*(int *)(param_1 + 0xa4) + 8)) {
      iVar5 = *(int *)(param_1 + 0xcc);
      goto LAB_08880b2c;
    }
    iVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),4);
    *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x120) = *(undefined4 *)(iVar5 + 0x30);
    *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x124) = *(undefined4 *)(iVar5 + 0x34);
    *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x128) = *(undefined4 *)(iVar5 + 0x38);
  }
  iVar5 = *(int *)(param_1 + 0xcc);
LAB_08880b2c:
  if (iVar5 == 0) {
    iVar5 = *(int *)(param_1 + 0xac);
  }
  else if (*(short *)(param_1 + 0x66) == -0x4000) {
    FUN_0895b234(iVar5,1,0);
    iVar5 = *(int *)(param_1 + 0xac);
  }
  else {
    FUN_0895b234(iVar5,0,0);
    iVar5 = *(int *)(param_1 + 0xac);
  }
  if (iVar5 == 0) {
    uVar6 = *(undefined4 *)(param_1 + 0xc4);
  }
  else {
    if (*(int *)(iVar5 + 8) != *(int *)(param_1 + 0xa8)) {
      *(undefined1 *)(param_1 + 0x24) = 3;
      return;
    }
    uVar6 = *(undefined4 *)(param_1 + 0xc4);
  }
  FUN_08962dc4(0,0,0,uVar6,0,*(undefined4 *)(iVar5 + 0xc4),0);
  iVar5 = *(int *)(param_1 + 0xac);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar5 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar5 + 0x30);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar5 + 0x34);
  cVar1 = *(char *)(param_1 + 0x25);
  *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(iVar5 + 0x66);
  if ((((*(char *)(iVar5 + 0x6b) == '\0') || (*(char *)(iVar5 + 0x6b) == '\x02')) &&
      (cVar1 != '\x04')) &&
     ((fVar10 = *(float *)(iVar5 + 0x88) - *(float *)(param_1 + 0x2c), 240.0 <= fVar10 ||
      (fVar10 <= -240.0)))) {
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),7,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),5,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),9,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),10,0x8000000);
    FUN_0880701c(param_1,7,0,0x10);
    iVar5 = *(int *)(*(int *)(param_1 + 0xac) + 0x9c);
    if ((iVar5 != 0) && (*(int *)(iVar5 + 8) == *(int *)(*(int *)(param_1 + 0xac) + 0x98))) {
      *(ushort *)(iVar5 + 0x324) = *(ushort *)(iVar5 + 0x324) | 1;
      iVar5 = *(int *)(*(int *)(param_1 + 0xac) + 0x9c);
      *(ushort *)(iVar5 + 0x324) = *(ushort *)(iVar5 + 0x324) | 4;
    }
    *(undefined1 *)(param_1 + 0x25) = 4;
    *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x18) = 0;
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),3,0x8000000);
    FUN_0880701c(param_1,0,0,0x10);
    local_30 = *(float *)(param_1 + 0x2c);
    local_2c = *(float *)(param_1 + 0x30) + 12.0;
    local_28 = *(undefined4 *)(param_1 + 0x34);
    FUN_08952de8(0,&local_30,*(undefined2 *)(param_1 + 0x66));
    local_30 = *(float *)(param_1 + 0x2c) + 11.0;
    local_2c = *(float *)(param_1 + 0x30) + 14.0;
    FUN_08952de8(0,&local_30,*(undefined2 *)(param_1 + 0x66));
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
  }
  if ((cVar1 == '\0') || (cVar1 == '\x05')) {
    if (*(ushort *)(iVar5 + 0x314) < 0xd) {
      *(undefined1 *)(param_1 + 0x25) = 3;
      FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),7,0x8000000);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0,0x8000000);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),5,0x8000000);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),9,0x8000000);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),10,0x8000000);
      FUN_0880701c(param_1,7,0,0x10);
      local_30 = *(float *)(param_1 + 0x2c);
      local_2c = *(float *)(param_1 + 0x30) + 12.0;
      local_28 = *(undefined4 *)(param_1 + 0x34);
      FUN_08952de8(0,&local_30,*(undefined2 *)(param_1 + 0x66));
      local_30 = *(float *)(param_1 + 0x2c) + 11.0;
      local_2c = *(float *)(param_1 + 0x30) + 14.0;
      FUN_08952de8(0,&local_30,*(undefined2 *)(param_1 + 0x66));
      iVar5 = *(int *)(*(int *)(param_1 + 0xac) + 0x9c);
      if (iVar5 == 0) {
        sVar4 = *(short *)(param_1 + 0x66);
      }
      else if (*(int *)(iVar5 + 8) == *(int *)(*(int *)(param_1 + 0xac) + 0x98)) {
        *(ushort *)(iVar5 + 0x324) = *(ushort *)(iVar5 + 0x324) | 1;
        iVar5 = *(int *)(*(int *)(param_1 + 0xac) + 0x9c);
        *(ushort *)(iVar5 + 0x324) = *(ushort *)(iVar5 + 0x324) | 4;
        sVar4 = *(short *)(param_1 + 0x66);
      }
      else {
        sVar4 = *(short *)(param_1 + 0x66);
      }
      if (sVar4 == -0x4000) {
        uVar6 = 0xc1c00000;
      }
      else {
        uVar6 = 0x41c00000;
      }
      FUN_0880dbfc(0x40a00000,0x41200000,0,uVar6,0,0,param_1,param_1 + 0x2c4);
      iVar3 = FUN_08805638(0x360);
      iVar5 = 0;
      if (iVar3 != 0) {
        FUN_0880cd58(iVar3);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar3 + 800) = 0;
        *(undefined4 *)(iVar3 + 0x324) = 0;
        *(undefined4 *)(iVar3 + 0x328) = 0;
        *(undefined4 *)(iVar3 + 0x32c) = 0;
        *(undefined4 *)(iVar3 + 0x330) = 0;
        *(undefined1 *)(iVar3 + 0x358) = 0;
        *(undefined1 *)(iVar3 + 0x359) = 0;
        uVar7 = 0;
        iVar5 = iVar3;
        do {
          *(undefined4 *)(iVar5 + 0x334) = 0;
          uVar7 = uVar7 + 1;
          iVar5 = iVar5 + 4;
        } while (uVar7 < 8);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cca00;
        iVar5 = iVar3;
      }
      *(int *)(param_1 + 0x9c) = iVar5;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 0xac) = param_1;
        *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0xa8) = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(*(int *)(param_1 + 0x9c) + 8);
        *(undefined2 *)(*(int *)(param_1 + 0x9c) + 0x66) = *(undefined2 *)(param_1 + 0x66);
        iVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),6);
        *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x2c) = *(undefined4 *)(iVar5 + 0x30);
        *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x30) = *(undefined4 *)(iVar5 + 0x34);
        *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x34) = *(undefined4 *)(iVar5 + 0x38);
      }
    }
    bVar2 = *(byte *)(param_1 + 0x25);
  }
  else {
    bVar2 = *(byte *)(param_1 + 0x25);
  }
  if (bVar2 == 3) {
    iVar5 = 0x18;
    if (*(ushort *)(*(int *)(param_1 + 0xac) + 0x314) < 7) {
      *(undefined1 *)(param_1 + 0x25) = 4;
      *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x18) = 0;
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),3,0x8000000);
      FUN_0880701c(param_1,0,0,0x10);
      local_30 = *(float *)(param_1 + 0x2c);
      local_2c = *(float *)(param_1 + 0x30) + 12.0;
      local_28 = *(undefined4 *)(param_1 + 0x34);
      FUN_08952de8(0,&local_30,*(undefined2 *)(param_1 + 0x66));
      local_30 = *(float *)(param_1 + 0x2c) + 11.0;
      local_2c = *(float *)(param_1 + 0x30) + 14.0;
      FUN_08952de8(0,&local_30,*(undefined2 *)(param_1 + 0x66));
      *(undefined1 *)(param_1 + 0x31d) = 0;
      iVar5 = (uint)*(byte *)(param_1 + 0x25) << 3;
    }
  }
  else {
    iVar5 = (uint)bVar2 << 3;
  }
  param_1 = param_1 + *(short *)(&DAT_089b1dc0 + iVar5);
  pcVar9 = *(code **)((int)&PTR_FUN_089b1dc4 + iVar5);
  if (*(short *)(&DAT_089b1dc2 + iVar5) != 0) {
    psVar8 = (short *)(*(int *)(pcVar9 + param_1) + *(short *)(&DAT_089b1dc2 + iVar5) * 8);
    param_1 = param_1 + *psVar8;
    pcVar9 = *(code **)(psVar8 + 2);
  }
  (*pcVar9)(param_1);
  return;
}

