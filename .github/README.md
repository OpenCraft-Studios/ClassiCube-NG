> [!IMPORTANT]
**OpenCraft is not affiliated with (or supported by) Mojang AB, Minecraft, or Microsoft in any way.** 

# OpenCraft

- [x] Extreme performance, lightweight and accurate
- [x] Works on any device, any OS and any architecture
- [x] Partially supports some features of Minecraft Classic versions before 0.30
- [x] Runs on Windows, macOS, Linux, Android, iOS, and in a web browser
- [x] Also runs on OpenBSD, FreeBSD, NetBSD, Solaris, Haiku, IRIX, SerenityOS
- [x] Runs on various consoles (although in various stages of early development)
- [ ] An isometric software rendering graphics backend for weak CPUs

## Security improvements
Our developers have done very good work spotting memory leaks and improving OpenCraft's security.
Here's a summary of what has been recently fixed:
- [x] Memory leaks in SoftGPU graphics backend (12 bytes of RAM leaked)
- [x] Memory leaks in SoftFP graphics backend (1.6 MiB of RAM leaked)

## Cloning the repository

The recommended way to clone OpenCraft is to use a **bare repository**. This allows you to create multiple working directories using Git worktrees without duplicating the repository's Git data.

```bash
mkdir opencraft && cd opencraft
git clone https://github.com/OpenCraft-Studios/ClassiCube-NG.git .git --bare --single-branch
git config remote.origin.fetch '+refs/heads/*:refs/remotes/origin/*'
```

### Recommended Git configuration

We recommend setting the following Git options to improve your development workflow. These are personal preferences and should be configured locally rather than committed to the repository:

```bash
git config core.autocrlf true
git config merge.conflictstyle zdiff3
git config rerere.enabled true
git config rerere.autoupdate true
```

### Working with worktrees

Once the bare repository is cloned, you can create separate working directories for different branches using `git worktree`.

For example:

```bash
git worktree add main main
git worktree add feature/my-feature -b feature/my-feature
```

You can list and manage your working directories with:

```bash
git worktree list
```

This approach allows you to work on multiple branches simultaneously while sharing the same Git repository and object database.

