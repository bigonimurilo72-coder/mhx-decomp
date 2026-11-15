// FUN_08947458 @ 08947458 (size 1860)

void FUN_08947458(int param_1)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  undefined4 local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 local_6c [44];
  float local_40;
  uint local_34;
  
  *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x62) + 0xa0;
  if ((*(byte *)(param_1 + 0x6b) & 1) == 0) goto LAB_089478bc;
  *(undefined4 *)(param_1 + 0x27c) = *(undefined4 *)(param_1 + 0x278);
  *(undefined4 *)(param_1 + 0x278) = 0;
  uVar6 = 4;
  if (*(char *)(param_1 + 0x25) == '\0') {
    FUN_088040d8(param_1);
    local_90 = *(undefined4 *)(param_1 + 0x38);
    local_88 = *(undefined4 *)(param_1 + 0x40);
    local_8c = *(float *)(param_1 + 0x3c) + 2.0;
    local_84 = *(undefined4 *)(param_1 + 0x44);
    local_7c = *(undefined4 *)(param_1 + 0x4c);
    local_80 = *(float *)(param_1 + 0x48) - 2.0;
    iVar2 = FUN_0880d45c(param_1,&local_90,&local_84,0xfffffffc,2,&local_78,local_6c,0,
                         param_1 + 0x278);
    if (iVar2 != 0) {
      if (0.0 < local_40) {
        *(undefined4 *)(param_1 + 0x2c) = local_78;
        *(undefined4 *)(param_1 + 0x30) = local_74;
        *(undefined4 *)(param_1 + 0x34) = local_70;
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
      else {
        *(undefined4 *)(param_1 + 0x278) = 0;
      }
      goto LAB_089477a8;
    }
    *(ushort *)(param_1 + 0x150) = *(ushort *)(param_1 + 0x150) & 0xfffc;
    *(ushort *)(param_1 + 0x150) = *(ushort *)(param_1 + 0x150) & 0xfffb;
    iVar2 = FUN_0880e5b8(param_1,param_1 + 0x2c);
    if ((iVar2 != 0) || (iVar2 = FUN_0880e448(param_1,param_1 + 0x2c), iVar2 != 0)) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      goto LAB_089477a8;
    }
    uVar4 = (uint)*(byte *)(param_1 + 0x6a);
  }
  else {
    local_34 = 4;
    puVar5 = (undefined4 *)(param_1 + 0x2c);
    FUN_0880cb30(param_1,param_1 + 0x14c,puVar5);
    FUN_0880ccc0(param_1,param_1 + 0x14c,puVar5,(undefined4 *)(param_1 + 0x38));
    local_90 = *puVar5;
    local_88 = *(undefined4 *)(param_1 + 0x34);
    local_8c = *(float *)(param_1 + 0x30) + 2.0;
    local_80 = -3.0;
    local_84 = 0;
    local_7c = 0;
    iVar2 = FUN_0880d45c(param_1,&local_90,&local_84,0xfffffffc,2,&local_78,local_6c,0,
                         param_1 + 0x278);
    uVar6 = local_34;
    if (iVar2 == 0) {
      uVar1 = *(ushort *)(param_1 + 0x150);
    }
    else {
      if (0.0 < local_40) {
        fVar9 = *(float *)(param_1 + 0x2c);
        fVar8 = (float)FUN_0880e274(param_1,local_6c[0]);
        *(float *)(param_1 + 0x2c) = fVar9 + fVar8 * DAT_089ef680;
        goto LAB_089477a8;
      }
      uVar1 = *(ushort *)(param_1 + 0x150);
    }
    *(undefined4 *)(param_1 + 0x278) = 0;
    *(ushort *)(param_1 + 0x150) = uVar1 & 0xfffc;
    uVar1 = FUN_0880e448(param_1,puVar5);
    *(ushort *)(param_1 + 0x150) = *(ushort *)(param_1 + 0x150) & 0xfffc | uVar1 & 3;
    *(ushort *)(param_1 + 0x150) = *(ushort *)(param_1 + 0x150) & 0xfffb;
    uVar1 = FUN_0880e5b8(param_1,puVar5);
    *(ushort *)(param_1 + 0x150) = *(ushort *)(param_1 + 0x150) & 0xfffb | (uVar1 & 1) << 2;
    if ((*(ushort *)(param_1 + 0x150) & 4) == 0) {
      if ((*(ushort *)(param_1 + 0x150) & 3) != 0) {
        uVar4 = (uint)*(byte *)(param_1 + 0x6a);
        goto LAB_089477ac;
      }
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + -1;
    }
LAB_089477a8:
    uVar4 = (uint)*(byte *)(param_1 + 0x6a);
  }
LAB_089477ac:
  if ((uVar4 != uVar6) && (uVar4 != 5)) {
    fVar8 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar8;
    if (fVar8 < 2.1474836e+09) {
      uVar6 = (uint)fVar8;
    }
    else {
      uVar6 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
    }
    if (0xf0 < uVar6) {
      if (fVar8 < 2.1474836e+09) {
        uVar6 = (uint)fVar8;
      }
      else {
        uVar6 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
      }
      if ((uVar6 & 2) == 0) {
        *(undefined1 *)(param_1 + 0x6c) = 0;
      }
      else {
        *(undefined1 *)(param_1 + 0x6c) = 1;
      }
    }
    if (fVar8 < 2.1474836e+09) {
      uVar6 = (uint)fVar8;
    }
    else {
      uVar6 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
    }
    if (300 < uVar6) {
      *(undefined1 *)(param_1 + 0x24) = 2;
    }
  }
LAB_089478bc:
  iVar2 = FUN_08946a94(param_1);
  if (iVar2 == 0) {
    if (*(char *)(param_1 + 0x6a) == '\x05') {
      FUN_089267d8(param_1 + 0xf0);
      *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
      cVar3 = *(char *)(param_1 + 0x6a);
    }
    else {
      FUN_08807100(param_1);
      cVar3 = *(char *)(param_1 + 0x6a);
    }
    if ((cVar3 == '\x04') || (cVar3 == '\x05')) {
      FUN_088073cc(param_1);
      cVar3 = *(char *)(param_1 + 0x6a);
    }
    if ((cVar3 == '\x06') || (cVar3 == '\a')) {
      if ((*(byte *)(param_1 + 0x6b) & 4) == 0) {
        FUN_088073cc(param_1);
      }
      FUN_08946d68(param_1);
      cVar3 = *(char *)(param_1 + 0x6a);
    }
    if (((cVar3 == '\x02') || (cVar3 == '\x03')) && ((*(byte *)(param_1 + 0x6b) & 4) == 0)) {
      FUN_088073cc(param_1);
      cVar3 = *(char *)(param_1 + 0x6a);
    }
    if ((cVar3 != '\x04') && (cVar3 != '\x05')) {
      if ((*(byte *)(param_1 + 0x6b) & 1) == 0) {
        if ((*(byte *)(param_1 + 0x6b) & 2) == 0) {
          uVar7 = FUN_088044dc(param_1);
          iVar2 = FUN_088041e8(uVar7,param_1);
          if (iVar2 != 0) {
            *(undefined1 *)(param_1 + 0x24) = 3;
          }
        }
      }
      else {
        uVar7 = FUN_088044dc(param_1);
        iVar2 = FUN_088041e8(uVar7,param_1);
        if (iVar2 != 0) {
          *(undefined1 *)(param_1 + 0x24) = 3;
        }
      }
    }
    return;
  }
  switch(*(char *)(param_1 + 0x6a)) {
  case '\0':
    FUN_08946b34(param_1,2);
    break;
  case '\x01':
    FUN_08946bfc(param_1,2);
    break;
  case '\x02':
    FUN_08946b34(param_1,8);
    break;
  case '\x03':
    FUN_08946bfc(param_1,8);
    break;
  case '\x04':
    FUN_08821698(&DAT_08a27828,*(undefined1 *)(param_1 + 0x6d));
    FUN_0883f914(DAT_08a27a00);
    DAT_08a32400 = DAT_08a32400 + 2;
    FUN_08946b34(param_1,2);
    FUN_089165dc(&DAT_089f22e0,0x1000e);
    break;
  case '\x05':
    FUN_08821648(&DAT_08a27828,*(undefined1 *)(param_1 + 0x6d));
    FUN_089165dc(&DAT_089f22e0,0x1000e);
    break;
  case '\x06':
  case '\a':
    iVar2 = FUN_088216ec(&DAT_08a27828);
    if (iVar2 < 9) {
      FUN_088216f4(&DAT_08a27828);
      FUN_089165dc(&DAT_089f22e0,0x10010);
    }
  }
  *(undefined1 *)(param_1 + 0x24) = 2;
  return;
}

