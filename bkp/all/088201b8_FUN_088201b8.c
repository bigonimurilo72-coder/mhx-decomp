// FUN_088201b8 @ 088201b8 (size 908)

void FUN_088201b8(undefined1 *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  bVar1 = param_1[1];
  bVar2 = false;
  if (bVar1 < 0xb) {
    switch(bVar1) {
    case 0:
      FUN_08923024(&DAT_08a27310,9,0,"rockx/caplogo.ldt");
      FUN_089233ac(&DAT_08a27310);
      FUN_089173b8(&DAT_089f22e0);
      FUN_089226a4(&DAT_08a324a8,1);
      iVar3 = FUN_08913e9c(&DAT_08a32778,0,0);
      if (iVar3 == 0) {
        param_1[1] = 10;
      }
      else {
        param_1[1] = param_1[1] + '\x01';
        FUN_08921c68(&DAT_08a32360,0x20,0,0,0,0xfffd);
      }
      break;
    case 1:
      bVar2 = true;
      iVar3 = FUN_08921ad8(&DAT_08a32360);
      if (iVar3 == 0) {
        param_1[1] = param_1[1] + '\x01';
      }
      break;
    case 2:
      param_1[5] = param_1[5] + '\x01';
      bVar2 = true;
      if (0x3b < (byte)param_1[5]) {
        param_1[1] = (char)((int)((uint)bVar1 * 4) >> 2) + '\x01';
      }
      break;
    case 3:
      bVar2 = true;
      FUN_08921b40(&DAT_08a32360,0x20,0,0,0,0xfffd);
      param_1[1] = param_1[1] + '\x01';
      break;
    case 4:
      iVar3 = FUN_08921ad8(&DAT_08a32360);
      if (iVar3 == 0) {
        FUN_08921d44(&DAT_08a32360);
        param_1[5] = 0;
        param_1[1] = 10;
      }
      else {
        bVar2 = true;
      }
      break;
    case 10:
      *param_1 = 2;
      param_1[1] = 0;
    }
  }
  if (bVar2) {
    puVar4 = (uint *)FUN_08980a1c(&DAT_08a27a18,0x1f0);
    puVar5 = (undefined4 *)FUN_08925928(&DAT_08a2b3d0,100);
    if (puVar5 != (undefined4 *)0x0) {
      *(undefined2 *)(puVar5 + 2) = 0;
      *(undefined2 *)((int)puVar5 + 10) = 0;
      *(undefined2 *)(puVar5 + 3) = 0xfff7;
      *(undefined2 *)(puVar5 + 6) = 0x1e0;
      *(undefined2 *)((int)puVar5 + 0x1a) = 0x110;
      *(undefined2 *)(puVar5 + 7) = 0xfff7;
      puVar5[5] = 0xffffffff;
      *puVar5 = 0;
      puVar5[4] = 0x11001e0;
      puVar5[8] = 0x1280011e;
      uVar7 = *puVar4;
      uVar6 = FUN_089804b8(puVar4,0,0);
      puVar5[9] = 0x1e000001;
      puVar5[10] = (int)*(char *)((int)puVar4 + 9) | 0xc2000000;
      puVar5[0xb] = (int)(char)puVar4[2] | 0xc3000000;
      puVar5[0xc] = uVar7 & 0xffffff | 0xa0000000;
      puVar5[0xd] = (uVar7 & 0xff000000) >> 8 | 0xa8000000 |
                    1 << (*(byte *)((int)puVar4 + 10) & 0x1f);
      puVar5[0xe] = (uint)*(byte *)((int)puVar4 + 0xb) << 8 | 0xb8000000 |
                    (uint)*(byte *)((int)puVar4 + 10);
      puVar5[0xf] = 0xcb000000;
      puVar5[0x10] = (int)(char)puVar4[5] | 0xc500ff00;
      if (uVar6 == 0) {
        puVar5[0x11] = 0;
        puVar5[0x12] = 0;
        puVar5[0x13] = 0;
      }
      else {
        puVar5[0x11] = uVar6 & 0xffffff | 0xb0000000;
        puVar5[0x12] = (uVar6 & 0xff000000) >> 8 | 0xb1000000;
        puVar5[0x13] = 0xc4000020;
      }
      puVar5[0x14] = ((uint)puVar5 & 0xff000000) >> 8 | 0x10000000;
      puVar5[0x15] = (uint)puVar5 & 0xffffff | 0x1000000;
      puVar5[0x16] = 0x4060002;
      FUN_0895cf00(&DAT_08a32850,puVar5 + 8,puVar5 + 0x17,0x14);
    }
  }
  return;
}

