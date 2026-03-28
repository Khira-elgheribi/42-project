*This project has been created as part of the 42 curriculum by \<kel-gher\>*

## Description

This project involved creating a virtual machine requiring a precise and complex configuration. Additionally, a script adhering to specific guidelines had to be executed at VM startup as well as every 10 minutes.

This was the first project in the curriculum that did not require coding, but rather exploring systems and IT concepts to understand how a computer works: the link between the kernel and the operating system, as well as the different types of operating systems like Debian and Rocky (which are detailed at the end of this document).

## Instructions

### Partitioning

The VM required at least 2 encrypted partitions. To verify this, we simply used the command:
```bash
lsblk
```
### Sudo Configuration

Sudo was installed using:
```bash
sudo apt update
sudo apt install sudo
```

Sudo was then configured using the `visudo` command with the following parameters:

- `Defaults passwd_tries = 3`: Limits the number of attempts to 3 in case of an incorrect password.
- `Defaults authfail_message = "Error try again (%d/3)"`: Displays a custom message upon authentication failure.
- `Defaults iolog_dir = "/var/log/sudo/"`: Archives every sudo action in the `/var/log/sudo` directory.
- `Defaults requiretty`: Enforces the use of TTY mode for security reasons.

### User and Group Management

The user had to be added to the `user42` group as well as the `sudo` group. To achieve this, we had to:

Create the `user42` group:
```bash
sudo groupadd user42
```

Add the user to the groups:
```bash
sudo usermod -aG user42 kel-gher
sudo usermod -aG sudo kel-gher
```
### Password Policy

The password policy was configured as follows:

- The password must expire every 30 days.
- The minimum number of days before modification is 2.
- The user must receive a warning 7 days before expiration.

To verify the application of these criteria, we used the command:
```bash
sudo chage -l kel-gher
```
To modify password complexity, we edited the file via `sudo nano /etc/security/pwquality.conf` and modified the following parameters:

- `minlen=10`: The password must contain at least 10 characters.
- `dcredit = -1 / ucredit = -1 / lcredit = -1`: The password must contain at least one digit, one uppercase letter, and one lowercase letter.
- `maxrepeat = 3`: The password must not contain more than 3 consecutive identical characters.
- `usercheck = 1`: The password must not contain the username.
- `difok = 7`: The new password must contain at least 7 characters different from the old one.
### Firewall (UFW)

The operating system also had to be configured using UFW, allowing only port 4242 to be active.

### Script and Automation

To make the monitoring script executable, we used the command:
```bash
chmod +x /usr/local/bin/monitoring.sh
```

To ensure the output is broadcast to all terminals, the script utilizes the `wall` command.

Finally, to ensure the script runs at VM startup and every 10 minutes, we used `crontab -e` and added the following lines:
```bash
*/10 * * * * /usr/local/bin/monitoring.sh
```
## Resources

To complete this project, the official Debian documentation was a valuable resource, providing detailed information on each command.

Additionally, several types of AI were used to obtain varied answers and guidance toward other documentation sources. During the learning phase, it is crucial to gather multiple points of view, as each AI has different capabilities.

Here is the list of AIs used:

- Perplexity
- Claude
- Gemini
- GPT

## Project Description

### Debian vs Rocky

**Debian**: A stable operating system, renowned for its reliability. It follows a support cycle of approximately 5 years for each stable version.

**Rocky Linux**: A production-oriented operating system, frequently used in enterprise environments. This distribution was created following changes to CentOS, with the goal of being binary-compatible with the RHEL (Red Hat Enterprise Linux) ecosystem. Rocky offers a support cycle of approximately 10 years.

### AppArmor vs SELinux

Both are Linux Security Modules (LSM) that implement MAC (Mandatory Access Control).

**AppArmor**: Used by default on Debian, it is considered simpler because its control rules are based on file paths. It is generally easier to read and configure.

**SELinux**: Enabled by default on Rocky, it applies policies based on labels (on files, processes, and ports). It is more comprehensive and granular, but more complex to configure.
### UFW vs Firewalld

Both are firewall management tools.

**UFW (Uncomplicated Firewall)**: Applies simple rules (allow or deny) based on ports, IP addresses, and interfaces.

**Firewalld**: Used by default on Rocky, it organizes rules into zones associated with network interfaces and IP sources. It distinguishes between runtime configuration (immediate effect) and permanent configuration (persistence after reboot).

### VirtualBox vs UTM

Both are virtualization solutions, often chosen based on the host's hardware architecture.

**VirtualBox**: On Macs with Intel processors (x86_64), this is a very common solution for virtualizing x86_64 operating systems.

**UTM**: On Macs with Apple Silicon chips (M1/M2/M3), UTM is preferred for virtualizing ARM64 operating systems using Apple's native hypervisor framework.
