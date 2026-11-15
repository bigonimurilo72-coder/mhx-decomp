// FUN_088805f8 @ 088805f8 (size 796)

void FUN_088805f8(int param_1)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  float fVar7;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 *local_44;
  
  fVar7 = *(float *)(param_1 + 0x14) + DAT_089ef680;
  *(float *)(param_1 + 0x14) = fVar7;
  if (fVar7 < 2.1474836e+09) {
    uVar3 = (uint)fVar7;
  }
  else {
    uVar3 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
  }
  if (0x17 < uVar3) {
    FUN_08804544(param_1,0x10090);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  local_44 = &DAT_089f2a00;
  uVar3 = FUN_08818574(&DAT_089f2a00,0x29,1);
  uVar6 = 0;
  if (uVar3 != 0) {
    puVar5 = local_44;
    do {
      iVar4 = puVar5[1];
      if ((iVar4 != 0) && (iVar4 != param_1)) {
        if (*(char *)(param_1 + 0x6b) == '\0') {
          cVar1 = *(char *)(iVar4 + 0x24);
        }
        else {
          if (*(char *)(param_1 + 0x6b) != '\x02') goto LAB_088807ec;
          cVar1 = *(char *)(iVar4 + 0x24);
        }
        if (((cVar1 == '\x01') &&
            (fVar7 = *(float *)(iVar4 + 0x2c) - *(float *)(param_1 + 0x2c), fVar7 <= 45.0)) &&
           (-45.0 < fVar7)) {
          *(undefined1 *)(param_1 + 0x24) = 2;
          *(undefined1 *)(iVar4 + 0x24) = 2;
          local_50 = *(float *)(param_1 + 0x2c);
          local_48 = *(undefined4 *)(param_1 + 0x34);
          local_4c = *(float *)(param_1 + 0x30) + 8.0;
          if (*(float *)(iVar4 + 0x2c) < local_50) {
            local_50 = local_50 - 23.0;
          }
          else {
            local_50 = local_50 + 22.5;
          }
          FUN_08952de8(0,&local_50,*(undefined2 *)(param_1 + 0x66));
        }
      }
LAB_088807ec:
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar6 < uVar3);
  }
  FUN_0880cdf8(param_1,0xfffffffd,1,0xfffffffe,2);
  uVar2 = *(ushort *)(param_1 + 0x14e);
  if ((uVar2 & 2) == 0) {
    FUN_088040d8(param_1);
    *(undefined1 *)(param_1 + 0x7a) = 1;
    uVar2 = *(ushort *)(param_1 + 0x14e);
  }
  else {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    if (*(char *)(param_1 + 0x7a) != '\0') {
      *(undefined1 *)(param_1 + 0x7a) = 0;
      iVar4 = *(int *)(param_1 + 0xa4);
      *(undefined1 *)(param_1 + 0x79) = 1;
      if ((iVar4 != 0) && (*(int *)(param_1 + 0xa0) == *(int *)(iVar4 + 8))) {
        *(undefined1 *)(iVar4 + 0x78) = 0;
        uVar2 = *(ushort *)(param_1 + 0x14e);
      }
    }
  }
  if (((uVar2 & 4) != 0) || ((uVar2 & 8) != 0)) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  FUN_08804000(param_1);
  FUN_08804094(param_1);
  FUN_088072d4(param_1);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),2);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar4 + 0x34);
  return;
}

