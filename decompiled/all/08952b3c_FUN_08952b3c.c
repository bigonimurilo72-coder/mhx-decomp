// FUN_08952b3c @ 08952b3c (size 684)

void FUN_08952b3c(int param_1)

{
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  uint local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  uint local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  FUN_0897bc90(0x14,1,7,1,0xffffffff,0xffffffff);
  FUN_0897c038(0x14,0);
  FUN_0897cc18(0x14,0,0xffffffff);
  FUN_0897bb30(0x14,0,0,1,1,1,1,0xffffffff,0xffffffff,0,1,0);
  FUN_0897ca10(0x3f800000,0x3f800000,0,0,0x14);
  FUN_0897bf84(0x14,1,6,0,0xff);
  FUN_0897bdfc(0x14,1,3,0,0,0,0xff,0xff,0xff);
  FUN_0897c524(0x14,0,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
  FUN_0897c398(0x14,0);
  FUN_089292c8(0xffffff,auStack_a0,&local_98,&local_90,&local_88);
  FUN_089292c8(0xffffff,auStack_9c,&local_94,&local_8c,&local_84);
  FUN_0897c254(0x14,1,6,10,0,local_98,local_90,local_88,local_94,local_8c,local_84);
  local_78 = *(uint *)(param_1 + 0x84) | 0xffffff;
  local_80 = *(undefined4 *)(param_1 + 0x70);
  local_74 = *(undefined4 *)(param_1 + 0xf0);
  local_7c = 0;
  local_70 = *(undefined4 *)(param_1 + 0xf4);
  local_6c = *(undefined4 *)(param_1 + 0xf8);
  local_5c = *(undefined4 *)(param_1 + 0x100);
  local_64 = 0x3f800000;
  local_58 = *(undefined4 *)(param_1 + 0x104);
  local_54 = *(undefined4 *)(param_1 + 0x108);
  local_50 = *(undefined4 *)(param_1 + 0x74);
  local_44 = *(undefined4 *)(param_1 + 0x110);
  local_4c = 0;
  local_40 = *(undefined4 *)(param_1 + 0x114);
  local_3c = *(undefined4 *)(param_1 + 0x118);
  local_2c = *(undefined4 *)(param_1 + 0x120);
  local_34 = 0x3f800000;
  local_28 = *(undefined4 *)(param_1 + 0x124);
  local_24 = *(undefined4 *)(param_1 + 0x128);
  local_68 = local_80;
  local_60 = local_78;
  local_48 = local_78;
  local_38 = local_50;
  local_30 = local_78;
  if (*(int *)(param_1 + 0xc0) == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  else {
    FUN_0897b368(0x14,&local_80,&local_68,&local_50,&local_38,*(int *)(param_1 + 0xc0),
                 *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c));
  }
  FUN_0897cc18(0x14,1,0xffffffff);
  return;
}

