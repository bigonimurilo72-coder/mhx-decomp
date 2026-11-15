// FUN_08849c04 @ 08849c04 (size 620)

/* WARNING: Removing unreachable block (ram,0x08849c2c) */

void FUN_08849c04(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  float fVar4;
  
  if (*(byte *)(param_1 + 0x25) == 0) {
    FUN_088041b4(param_1);
    FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      fVar4 = *(float *)(param_1 + 0x48) * -0.5;
      *(float *)(param_1 + 0x48) = fVar4;
      if (fVar4 < 0.0) {
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
      FUN_08804544(param_1,0x2001d);
    }
    fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      uVar2 = (uint)fVar4;
    }
    else {
      uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar2 < 0x1e) {
      uVar3 = *(undefined4 *)(param_1 + 0x2c);
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 1;
      if (*(int *)(param_1 + 0xc4) != 0) {
        FUN_08922ed4();
        FUN_089259d4(&DAT_08a2b3d0,*(undefined4 *)(param_1 + 0xc4));
        *(undefined4 *)(param_1 + 0xc4) = 0;
      }
      if (*(int *)(param_1 + 0xb8) != 0) {
        FUN_089259d4(&DAT_08a2b3d0,*(int *)(param_1 + 0xb8));
        *(undefined4 *)(param_1 + 0xb8) = 0;
      }
      FUN_089267d8(param_1 + 0xf0);
      FUN_08807928(param_1,0x45,param_1 + 0xf0);
      *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
      FUN_0880dbc0(0x41700000,0,0,0,param_1,param_1 + 0x2c4);
      *(undefined2 *)(param_1 + 0x314) = 1;
      *(undefined1 *)(param_1 + 0x31d) = 1;
      *(undefined1 *)(param_1 + 0x31c) = 0x37;
      FUN_08804544(param_1,0x1008a);
      uVar3 = *(undefined4 *)(param_1 + 0x2c);
    }
  }
  else if (*(byte *)(param_1 + 0x25) < 2) {
    FUN_088073cc(param_1);
    fVar4 = *(float *)(*(int *)(param_1 + 0xcc) + 0x18);
    if (fVar4 < 2.1474836e+09) {
      bVar1 = (int)fVar4 == 0;
    }
    else {
      bVar1 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined1 *)(param_1 + 0x24) = 5;
      *(undefined1 *)(param_1 + 0x31d) = 0;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x2c);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x2c);
  }
  *(undefined4 *)(param_1 + 0x120) = uVar3;
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  return;
}

