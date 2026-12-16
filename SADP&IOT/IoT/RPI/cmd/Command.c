Below are the command names, syntax, uses and examples in a practical-exam-friendly format.

## **1. File and Directory Commands**

### **1.&#x20;**`ls`**&#x20;– List Files and Directories**

**Syntax:**

```
ls [options] [directory]
```

**Use:** Displays files and directories in the current directory.

**Example:**

```
ls
ls -l
ls -a
```

- `ls` – Lists files and directories.
- `ls -l` – Displays detailed information.
- `ls -a` – Displays hidden files also.

### **2.&#x20;**`cd`**&#x20;– Change Directory**

**Syntax:**

```
cd [directory]
```

**Use:** Changes the current working directory.

**Example:**

```
cd Desktop
cd ..
cd ~
```

- `cd Desktop` – Opens Desktop directory.
- `cd ..` – Moves to the parent directory.
- `cd ~` – Moves to the home directory.

### **3.&#x20;**`touch`**&#x20;– Create a File**

**Syntax:**

```
touch filename
```

**Use:** Creates an empty file or updates its timestamp if it already exists.

**Example:**

```
touch test.txt
```

### **4.&#x20;**`mv`**&#x20;– Move or Rename Files**

**Syntax:**

```
mv source destination
```

**Use:** Moves or renames files and directories.

**Example:**

```
mv test.txt new.txt
mv new.txt Desktop/
```

- First command renames `test.txt` to `new.txt`.
- Second command moves `new.txt` to Desktop.

### **5.&#x20;**`rm`**&#x20;– Remove Files**

**Syntax:**

```
rm filename
```

**Use:** Deletes files and directories (with appropriate options).

**Example:**

```
rm test.txt
rm -r myfolder
```

- `rm test.txt` – Deletes a file.
- `rm -r myfolder` – Deletes a directory and its contents.

**Caution:** Deleted files using `rm` are generally not moved to the Trash.

### **6.&#x20;**`man`**&#x20;– Manual Page**

**Syntax:**

```
man command_name
```

**Use:** Displays the manual or documentation of a Linux command.

**Example:**

```
man ls
man mkdir
```

Press `q` to exit the manual.

### **7.&#x20;**`mkdir`**&#x20;– Make Directory**

**Syntax:**

```
mkdir directory_name
```

**Use:** Creates a new directory.

**Example:**

```
mkdir Projects
mkdir -p Projects/Python
```

- `mkdir Projects` – Creates a directory.
- `mkdir -p Projects/Python` – Creates parent and child directories if needed.

### **8.&#x20;**`rmdir`**&#x20;– Remove Directory**

**Syntax:**

```
rmdir directory_name
```

**Use:** Removes an empty directory.

**Example:**

```
rmdir Projects
```

**Note:** It only removes empty directories.

## **2. Archive and Compression Commands**

### **9.&#x20;**`tar`**&#x20;– Archive Files**

**Syntax:**

```
tar [options] archive_name.tar files
```

**Use:** Combines multiple files and directories into a single archive.

**Example:**

```
tar -cvf backup.tar Documents/
tar -xvf backup.tar
tar -tvf backup.tar
```

- `-c` – Creates an archive.
- `-x` – Extracts an archive.
- `-v` – Displays process details.
- `-f` – Specifies archive filename.
- `-t` – Lists archive contents.

### **10.&#x20;**`gzip`**&#x20;– Compress Files**

**Syntax:**

```
gzip filename
```

**Use:** Compresses files to reduce their size.

**Example:**

```
gzip test.txt
gzip -d test.txt.gz
```

- `gzip test.txt` – Compresses the file into `test.txt.gz`.
- `gzip -d test.txt.gz` – Decompresses the file.

## **3. File Viewing Commands**

### **11.&#x20;**`cat`**&#x20;– Display File Contents**

**Syntax:**

```
cat filename
```

**Use:** Displays the contents of a file in the terminal.

**Example:**

```
cat test.txt
cat file1.txt file2.txt
```

- First command displays one file.
- Second command displays two files.

### **12.&#x20;**`more`**&#x20;– View File Page by Page**

**Syntax:**

```
more filename
```

**Use:** Displays file contents one screen at a time.

**Example:**

```
more notes.txt
```

- Press `Space` to view the next page.
- Press `Enter` to move one line.
- Press `q` to exit.

### **13.&#x20;**`less`**&#x20;– View File Contents**

**Syntax:**

```
less filename
```

**Use:** Displays file contents page by page and allows forward and backward navigation.

**Example:**

```
less notes.txt
```

- Press `Space` to move forward.
- Press `b` to move backward.
- Press `/word` to search.
- Press `q` to exit.

## **4. Process Management Commands**

### **14.&#x20;**`ps`**&#x20;– Process Status**

**Syntax:**

```
ps [options]
```

**Use:** Displays currently running processes.

**Example:**

```
ps
ps -aux
ps -ef
```

- `ps` – Displays processes associated with the terminal.
- `ps -aux` – Displays detailed process information.
- `ps -ef` – Displays all running processes in full format.

## **5. System Administration Commands**

### **15.&#x20;**`sudo`**&#x20;– Superuser Do**

**Syntax:**

```
sudo command
```

**Use:** Executes a command with administrator privileges.

**Example:**

```
sudo apt update
sudo apt upgrade
sudo reboot
```

- `sudo apt update` – Updates package information.
- `sudo apt upgrade` – Upgrades installed packages.
- `sudo reboot` – Restarts Raspberry Pi.

### **16.&#x20;**`cron`**&#x20;– Schedule Tasks**

**Syntax:**

```
crontab -e
```

**Use:** Schedules commands or scripts to execute automatically at a specified time.

**Crontab syntax:**

```
* * * * * command
| | | | |
| | | | └── Day of week
| | | └──── Month
| | └────── Day of month
| └──────── Hour
└────────── Minute
```

**Example:**

```
crontab -e
```

Add this line to run a Python program every day at 8:00 AM:

```
0 8 * * * /usr/bin/python3 /home/pi/test.py
```

Other useful commands:

```
crontab -l
crontab -r
```

- `crontab -l` – Lists scheduled tasks.
- `crontab -r` – Removes all scheduled tasks for the current user.

## **6. File Ownership Commands**

### **17.&#x20;**`chown`**&#x20;– Change File Owner**

**Syntax:**

```
sudo chown owner filename
```

**Use:** Changes the ownership of a file or directory.

**Example:**

```
sudo chown pi test.txt
sudo chown pi:pi test.txt
```

- First command changes the file owner to `pi`.
- Second command changes both owner and group to `pi`.

### **18.&#x20;**`chgrp`**&#x20;– Change Group Ownership**

**Syntax:**

```
sudo chgrp groupname filename
```

**Use:** Changes the group ownership of a file or directory.

**Example:**

```
sudo chgrp users test.txt
```

Changes the group ownership of `test.txt` to `users`.

## **7. Network Commands**

### **19.&#x20;**`ping`**&#x20;– Check Network Connectivity**

**Syntax:**

```
ping hostname_or_IP
```

**Use:** Checks whether a remote computer or server is reachable over a network.

**Example:**

```
ping google.com
ping -c 4 google.com
```

- `ping google.com` – Continuously checks connectivity.
- `ping -c 4 google.com` – Sends only 4 packets.

Press `Ctrl + C` to stop continuous ping.

### **20.&#x20;**`ip`**&#x20;– Display Network Information**

**Syntax:**

```
ip [options] object
```

**Use:** Displays and manages network interfaces and IP addresses.

**Example:**

```
ip addr
ip route
```

- `ip addr` – Displays IP addresses.
- `ip route` – Displays routing information.

### **21.&#x20;**`hostname`**&#x20;– Display System Name**

**Syntax:**

```
hostname
```

**Use:** Displays the name of the Raspberry Pi.

**Example:**

```
hostname
hostname -I
```

- `hostname` – Displays the device name.
- `hostname -I` – Displays assigned IP addresses.

## **8. Other Useful Linux Commands**

### **22.&#x20;**`pwd`**&#x20;– Present Working Directory**

**Syntax:**

```
pwd
```

**Use:** Displays the current working directory.

**Example:**

```
pwd
```

### **23.&#x20;**`clear`**&#x20;– Clear Terminal**

**Syntax:**

```
clear
```

**Use:** Clears the terminal screen.

**Example:**

```
clear
```

### **24.&#x20;**`echo`**&#x20;– Display Text**

**Syntax:**

```
echo message
```

**Use:** Displays text or variable values on the terminal.

**Example:**

```
echo "Hello Raspberry Pi"
```

### **25.&#x20;**`date`**&#x20;– Display Date and Time**

**Syntax:**

```
date
```

**Use:** Displays the current system date and time.

**Example:**

```
date
```

### **26.&#x20;**`uname`**&#x20;– System Information**

**Syntax:**

```
uname [options]
```

**Use:** Displays operating system and kernel information.

**Example:**

```
uname
uname -a
```

- `uname` – Displays kernel name.
- `uname -a` – Displays complete system information.

### **27.&#x20;**`df`**&#x20;– Disk Space Usage**

**Syntax:**

```
df [options]
```

**Use:** Displays available and used disk space.

**Example:**

```
df -h
```

`-h` displays sizes in human-readable format (MB, GB).

### **28.&#x20;**`free`**&#x20;– Memory Usage**

**Syntax:**

```
free [options]
```

**Use:** Displays RAM and swap memory usage.

**Example:**

```
free -h
```

### **29.&#x20;**`reboot`**&#x20;– Restart Raspberry Pi**

**Syntax:**

```
sudo reboot
```

**Use:** Restarts the Raspberry Pi.

### **30.&#x20;**`shutdown`**&#x20;– Shut Down Raspberry Pi**

**Syntax:**

```
sudo shutdown now
```

**Use:** Safely shuts down the Raspberry Pi immediately.

## **Quick Revision Table**

| No. | Command    | Main Use                   |
| --- | ---------- | -------------------------- |
| 1   | `ls`       | List files                 |
| 2   | `cd`       | Change directory           |
| 3   | `touch`    | Create file                |
| 4   | `mv`       | Move/rename files          |
| 5   | `rm`       | Remove files               |
| 6   | `man`      | Display manual             |
| 7   | `mkdir`    | Create directory           |
| 8   | `rmdir`    | Remove empty directory     |
| 9   | `tar`      | Create/extract archive     |
| 10  | `gzip`     | Compress files             |
| 11  | `cat`      | Display file contents      |
| 12  | `more`     | View file page by page     |
| 13  | `less`     | View file forward/backward |
| 14  | `ps`       | Display processes          |
| 15  | `sudo`     | Administrator privileges   |
| 16  | `cron`     | Schedule tasks             |
| 17  | `chown`    | Change file owner          |
| 18  | `chgrp`    | Change group owner         |
| 19  | `ping`     | Check network connectivity |
| 20  | `ip`       | Network information        |
| 21  | `hostname` | Display device name        |
| 22  | `pwd`      | Current directory          |
| 23  | `clear`    | Clear terminal             |
| 24  | `echo`     | Display text               |
| 25  | `date`     | Display date/time          |
| 26  | `uname`    | System information         |
| 27  | `df`       | Disk space                 |
| 28  | `free`     | Memory usage               |
| 29  | `reboot`   | Restart system             |
| 30  | `shutdown` | Shut down system           |














































# **Raspberry Pi Linux Commands – Practical Table**

**Aim:** To execute various Linux commands in the Raspberry Pi command terminal.

| No. | Command    | Syntax                       | Use                                              | Example                          |
| --- | ---------- | ---------------------------- | ------------------------------------------------ | -------------------------------- |
| 1   | `ls`       | `ls [options]`               | Lists files and directories.                     | `ls -l`                          |
| 2   | `cd`       | `cd directory`               | Changes current directory.                       | `cd Desktop`                     |
| 3   | `touch`    | `touch filename`             | Creates an empty file.                           | `touch test.txt`                 |
| 4   | `mv`       | `mv source destination`      | Moves or renames files.                          | `mv a.txt b.txt`                 |
| 5   | `rm`       | `rm filename`                | Deletes files.                                   | `rm test.txt`                    |
| 6   | `man`      | `man command`                | Displays command manual.                         | `man ls`                         |
| 7   | `mkdir`    | `mkdir dirname`              | Creates a directory.                             | `mkdir Projects`                 |
| 8   | `rmdir`    | `rmdir dirname`              | Removes an empty directory.                      | `rmdir Projects`                 |
| 9   | `tar`      | `tar -cvf archive.tar files` | Creates an archive.                              | `tar -cvf backup.tar Documents/` |
| 10  | `gzip`     | `gzip filename`              | Compresses files.                                | `gzip test.txt`                  |
| 11  | `cat`      | `cat filename`               | Displays file contents.                          | `cat test.txt`                   |
| 12  | `more`     | `more filename`              | Displays file page by page.                      | `more notes.txt`                 |
| 13  | `less`     | `less filename`              | Views file contents forward and backward.        | `less notes.txt`                 |
| 14  | `ps`       | `ps [options]`               | Displays running processes.                      | `ps -ef`                         |
| 15  | `sudo`     | `sudo command`               | Executes commands with administrator privileges. | `sudo apt update`                |
| 16  | `cron`     | `crontab -e`                 | Schedules tasks automatically.                   | `crontab -e`                     |
| 17  | `chown`    | `chown owner file`           | Changes file ownership.                          | `sudo chown pi test.txt`         |
| 18  | `chgrp`    | `chgrp group file`           | Changes group ownership.                         | `sudo chgrp users test.txt`      |
| 19  | `ping`     | `ping hostname`              | Checks network connectivity.                     | `ping google.com`                |
| 20  | `ip`       | `ip addr`                    | Displays IP address information.                 | `ip addr`                        |
| 21  | `hostname` | `hostname`                   | Displays system name.                            | `hostname`                       |
| 22  | `pwd`      | `pwd`                        | Displays current directory.                      | `pwd`                            |
| 23  | `clear`    | `clear`                      | Clears terminal screen.                          | `clear`                          |
| 24  | `echo`     | `echo message`               | Displays text.                                   | `echo "Hello Pi"`                |
| 25  | `date`     | `date`                       | Displays current date and time.                  | `date`                           |
| 26  | `uname`    | `uname [options]`            | Displays system information.                     | `uname -a`                       |
| 27  | `df`       | `df [options]`               | Displays disk space usage.                       | `df -h`                          |
| 28  | `free`     | `free [options]`             | Displays RAM usage.                              | `free -h`                        |
| 29  | `reboot`   | `sudo reboot`                | Restarts Raspberry Pi.                           | `sudo reboot`                    |
| 30  | `shutdown` | `sudo shutdown now`          | Shuts down Raspberry Pi.                         | `sudo shutdown now`              |

## **Important options to remember**

| Option | Meaning                   | Example                  |
| ------ | ------------------------- | ------------------------ |
| `-l`   | Long listing              | `ls -l`                  |
| `-a`   | Show hidden files         | `ls -a`                  |
| `-r`   | Recursive operation       | `rm -r folder`           |
| `-p`   | Create parent directories | `mkdir -p A/B`           |
| `-v`   | Verbose output            | `tar -cvf backup.tar A/` |
| `-f`   | Specify file              | `tar -xvf backup.tar`    |
| `-h`   | Human-readable sizes      | `df -h`                  |
| `-c`   | Create archive            | `tar -cvf backup.tar A/` |
| `-x`   | Extract archive           | `tar -xvf backup.tar`    |

**Practical note:** In Raspberry Pi OS, the default username may not be `pi`. Replace `pi` in ownership examples with your actual username if needed.

