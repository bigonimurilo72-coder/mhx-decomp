// FUN_08925b64 @ 08925b64 (size 844)

void FUN_08925b64(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  uVar2 = sceGeEdramGetAddr();
  *(undefined4 *)(param_1 + 8) = uVar2;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  FUN_08925ab4(param_1);
  FUN_0892296c(param_1 + 0x53a4,0x9200000,0x20000);
  FUN_0892296c(param_1 + 0x5570,0x9220000,0x100000);
  FUN_0892296c(param_1 + 0x573c,0x9320000,0x200000);
  FUN_0892296c(param_1 + 0x5908,0x9520000,0x5a0000);
  FUN_089804d8(&DAT_08a27a18);
  FUN_089805b8(&DAT_08a27a18,0,*(int *)(param_1 + 8) + 0x154000,0x30000);
  FUN_089805b8(&DAT_08a27a18,1,*(int *)(param_1 + 8) + 0x184000,0x10000);
  FUN_089805b8(&DAT_08a27a18,2,*(int *)(param_1 + 8) + 0x194000,0x6c000);
  FUN_08980588(&DAT_08a27a18,0);
  FUN_08980588(&DAT_08a27a18,1);
  FUN_08980588(&DAT_08a27a18,2);
  FUN_08922f30(&DAT_08a27310);
  FUN_08917e7c(&DAT_08a32ed8);
  DAT_08a34378 = 0xffffffff;
  FUN_0897d31c(&DAT_089ef690);
  FUN_0897d3f0(&DAT_089ef690,0);
  FUN_0897d4a4(&DAT_089ef690,0x800,0x800,0x1e0,0x110);
  FUN_0897d54c(&DAT_089ef690,0,3000,0);
  iVar1 = DAT_089f2290 * 0x1600;
  *(undefined4 *)(&DAT_089ef710 + iVar1) = 0x3faf1c00;
  *(undefined4 *)(&DAT_089ef714 + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef718 + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef71c + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef720 + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef724 + iVar1) = 0x401a8200;
  *(undefined4 *)(&DAT_089ef728 + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef72c + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef730 + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef734 + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef738 + iVar1) = 0xbf804100;
  *(undefined4 *)(&DAT_089ef73c + iVar1) = 0xbf800000;
  *(undefined4 *)(&DAT_089ef740 + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef744 + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef748 + iVar1) = 0xc0002000;
  *(undefined4 *)(&DAT_089ef74c + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef690 + iVar1) = 0x3f800000;
  *(undefined4 *)(&DAT_089ef694 + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef698 + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef6a0 + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef6a4 + iVar1) = 0x3f800000;
  *(undefined4 *)(&DAT_089ef6a8 + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef6b0 + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef6b4 + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef6b8 + iVar1) = 0x3f800000;
  *(undefined4 *)(&DAT_089ef6c0 + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef6c4 + iVar1) = 0;
  *(undefined4 *)(&DAT_089ef6c8 + iVar1) = 0;
  FUN_08914ef8(&DAT_08a31ec8);
  FUN_08914f84(&DAT_08a31ec8,0,0);
  sceDisplaySetMode(0,0x1e0,0x110);
  sceGeEdramSetAddrTranslation(0);
  FUN_089256c8();
  FUN_0895ce04(&DAT_08a34390,param_1 + 0x34,param_1 + 0xd4,10);
  FUN_0895ce04(&DAT_08a32850,param_1 + 0xfc,param_1 + 0x410c,0x401);
  FUN_0895ce04(&DAT_08a32218,param_1 + 0x5110,param_1 + 0x5320,0x21);
  FUN_0895d170(&DAT_08a31080);
  FUN_089225cc(&DAT_08a324a8);
  FUN_0892263c(&DAT_08a324a8,"Exit Main",2,0,FUN_08921994);
  FUN_0892263c(&DAT_08a324a8,"Umd Main",3,0,FUN_08922918);
  FUN_0892263c(&DAT_08a324a8,"Init Main",4,0x4000,FUN_08822674);
  return;
}

